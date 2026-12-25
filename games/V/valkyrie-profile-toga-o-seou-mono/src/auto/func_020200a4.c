/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Link {
    /* 0x0 */ void *prev;
    /* 0x4 */ void *next;
} Link;

typedef struct List {
    /* 0x0 */ void *head;
    /* 0x4 */ void *tail;
    /* 0x8 */ u16 count;
    /* 0xA */ u16 offset;
} List;

extern void func_02020024(List *list, void *object);

static inline Link *List_GetLink(List *list, void *object) {
    return (Link *) ((u32) object + list->offset);
}

static inline void Link_Set(Link *link, void *prev, List *list) {
    link->prev = prev;
    link->next = list->head;
}

void func_020200a4(List *list, void *object) {
    if (list->head == NULL) {
        func_02020024(list, object);
        return;
    }
    Link_Set(List_GetLink(list, object), NULL, list);
    List_GetLink(list, list->head)->prev = object;
    list->head                           = object;
    list->count++;
}
