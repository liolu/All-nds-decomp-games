/* compiler: 1.2/sp3  */
/* func_02024100 from atama-de-do-kotencotenco/src/donor/func_02024100.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned short u16;
typedef unsigned long u32;
typedef struct List {
    void *head;
    void *tail;
    u16 count;
    u16 offset;
} List;
typedef struct Link {
    void *prev;
    void *next;
} Link;
extern void func_020b72e4();
void func_020b7284(List *list, void *obj) {
    Link *l;
    if (list->head == ((void *) 0)) {
        func_020b72e4();
        return;
    }
    l                                                  = (Link *) ((u32) obj + list->offset);
    l->prev                                            = list->tail;
    l->next                                            = ((void *) 0);
    ((Link *) ((u32) list->tail + list->offset))->next = obj;
    list->tail                                         = obj;
    list->count++;
}
