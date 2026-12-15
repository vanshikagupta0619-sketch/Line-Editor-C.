#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_LINE 256
typedef struct Node {
    char text[MAX_LINE];
    struct Node *prev, *next;
} Node;

static Node *head = NULL, *tail = NULL;
static int line_count = 0;

void read_line(char *buf, size_t size) {
    if (fgets(buf, (int)size, stdin)) {
        buf[strcspn(buf, "\n")] = '\0';
    } else buf[0] = '\0';
}
Node *new_node(const char *text) {
    Node *n = malloc(sizeof *n);
    if (!n) { perror("malloc"); exit(EXIT_FAILURE); }
    snprintf(n->text, sizeof n->text, "%s", text);
    n->prev = n->next = NULL;
    return n;
}
Node *at(int pos) {
    if (pos < 1 || pos > line_count) return NULL;
    Node *p;
    if (pos <= line_count / 2) {
        p = head; for (int i=1; i<pos; i++) p=p->next;
    } else {
        p = tail; for (int i=line_count; i>pos; i--) p=p->prev;
    }
    return p;
}
void insert_line(int pos, const char *text) {
    if (pos < 1 || pos > line_count+1) { puts("Invalid line number."); return; }
    Node *n = new_node(text);
    if (!head) head=tail=n;
    else if (pos == 1) { n->next=head; head->prev=n; head=n; }
    else if (pos == line_count+1) { tail->next=n; n->prev=tail; tail=n; }
    else {
        Node *cur=at(pos); n->next=cur; n->prev=cur->prev;
        cur->prev->next=n; cur->prev=n;
    }
    line_count++; puts("Line inserted.");
}
void delete_line(int pos) {
    Node *p=at(pos);
    if (!p) { puts("Invalid line number."); return; }
    if (p->prev) p->prev->next=p->next; else head=p->next;
    if (p->next) p->next->prev=p->prev; else tail=p->prev;
    free(p); line_count--; puts("Line deleted.");
}
void replace_line(int pos, const char *text) {
    Node *p=at(pos);
    if (!p) { puts("Invalid line number."); return; }
    snprintf(p->text, sizeof p->text, "%s", text);
    puts("Line replaced.");
}
void display(void) {
    if (!head) { puts("[Document is empty]"); return; }
    int i=1;
    for (Node *p=head; p; p=p->next) printf("%d: %s\n", i++, p->text);
}
void save_file(void) {
    char name[128]; printf("Filename: "); read_line(name,sizeof name);
    FILE *f=fopen(name,"w");
    if (!f) { perror("Could not save"); return; }
    for (Node *p=head; p; p=p->next) fprintf(f,"%s\n",p->text);
    fclose(f); puts("File saved.");
}
void load_file(void) {
    char name[128], buf[MAX_LINE]; printf("Filename: "); read_line(name,sizeof name);
    FILE *f=fopen(name,"r");
    if (!f) { perror("Could not load"); return; }
    while (head) delete_line(1);
    while (fgets(buf,sizeof buf,f)) {
        buf[strcspn(buf,"\r\n")]='\0';
        insert_line(line_count+1,buf);
    }
    fclose(f); puts("File loaded.");
}
void help(void) {
    puts("1 Insert | 2 Delete | 3 Replace | 4 Display");
    puts("5 Save   | 6 Load   | 7 Help   | 0 Exit");
}
void cleanup(void) { while (head) { Node *n=head; head=head->next; free(n); } tail=NULL; line_count=0; }
int main(void) {
    char buf[MAX_LINE]; int choice, pos;
    puts("LINE EDITOR - Doubly Linked List");
    for (;;) {
        help(); printf("Choice: ");
        if (!fgets(buf,sizeof buf,stdin)) break;
        if (sscanf(buf,"%d",&choice)!=1) { puts("Enter a number."); continue; }
        if (choice==0) break;
        switch(choice) {
            case 1:
                printf("Insert at line number: "); read_line(buf,sizeof buf);
                if (sscanf(buf,"%d",&pos)!=1) { puts("Invalid number."); break; }
                printf("Text: "); read_line(buf,sizeof buf); insert_line(pos,buf); break;
            case 2:
                printf("Delete line number: "); read_line(buf,sizeof buf);
                if (sscanf(buf,"%d",&pos)!=1) { puts("Invalid number."); break; }
                delete_line(pos); break;
            case 3:
                printf("Replace line number: "); read_line(buf,sizeof buf);
                if (sscanf(buf,"%d",&pos)!=1) { puts("Invalid number."); break; }
                printf("New text: "); read_line(buf,sizeof buf); replace_line(pos,buf); break;
            case 4: display(); break;
            case 5: save_file(); break;
            case 6: load_file(); break;
            case 7: help(); break;
            default: puts("Unknown choice.");
        }
    }
    cleanup(); puts("Goodbye."); return 0;
}
