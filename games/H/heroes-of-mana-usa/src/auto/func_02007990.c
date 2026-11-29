/* compiler: 1.2/sp3 */
#include "m2c.h"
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
void func_02007a4c();
void func_02007990(List *list, void *obj) {
    Link *l;
    if (list->head == NULL) {
        func_02007a4c();
        return;
    }
    l                                                  = (Link *) ((u32) obj + list->offset);
    l->prev                                            = NULL;
    l->next                                            = list->head;
    ((Link *) ((u32) list->head + list->offset))->prev = obj;
    list->head                                         = obj;
    list->count++;
}
