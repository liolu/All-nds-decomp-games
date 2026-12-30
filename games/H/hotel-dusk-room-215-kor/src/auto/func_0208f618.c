#include "m2c.h"

typedef enum {
    NO,
    YES
} Bool;
typedef struct Node {
    u8 unk_00[0x68];
    s16 kind;
    s16 id;
    u8 unk_6C[8];
    struct Node *next;
    struct Node *prev;
} Node;

typedef struct {
    Node *head;
    Node *tail;
    Node *cur;
} List;

typedef struct {
    u8 unk_00[0x4448];
    List list;
} Mgr;

void func_0207fc4c();
extern s32 data_021f54a8[];

static inline Node *List_Get(List *list) {
    return list->cur != 0 ? list->cur : 0;
}
static inline s32 List_Next(List *list) {
    if (list->cur == 0) {
        return 0;
    }
    list->cur = list->cur->next;
    return list->cur == 0 ? NO : YES;
}

void func_0208f618(Mgr *self, s32 kind, s32 id) {
    s32 i;

    self->list.cur = self->list.head;
    for (i = 0; i < 0x70; i++) {
        Node *node = List_Get(&self->list);

        if (node != 0 && node->kind == kind && node->id == id) {
            func_0207fc4c(node, 0);
            data_021f54a8[1]--;
            break;
        }
        if (List_Next(&self->list) == 0) {
            break;
        }
    }
    self->list.cur = self->list.head;
}
