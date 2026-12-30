#include "m2c.h"

void *ClassRegistry_GetList();
extern M2C_UNK gClassEntryVtable;

typedef struct ClassEntry {
    void *vtable;
    struct ClassEntry *next;
    s32 unk_8;
} ClassEntry;

typedef struct {
    s32 count;
    ClassEntry *head;
    ClassEntry *tail;
} ClassList;

void *ClassRegistry_Register(ClassEntry *self) {
    ClassList *list;

    self->vtable = &gClassEntryVtable;
    list         = ClassRegistry_GetList();
    if (list->count <= 0) {
        self->next  = NULL;
        self->unk_8 = 0;
        list->head  = self;
    } else {
        self->next        = list->tail;
        self->unk_8       = 0;
        list->tail->unk_8 = self;
    }
    list->tail = self;
    list->count += 1;
    return self;
}
