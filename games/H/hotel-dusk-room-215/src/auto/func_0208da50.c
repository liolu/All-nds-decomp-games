#include "m2c.h"

typedef enum {
    NO,
    YES
} Bool;

typedef struct Node {
    s32 unk_00[4];
    s32 unk_10;
    s32 unk_14;
    s32 unk_18;
    s32 unk_1C;
    u8 unk_20[0x48];
    s16 kind;
    s16 id;
    s16 x;
    s16 y;
    s16 used;
    s16 unk_72;
    struct Node *next;
    struct Node *prev;
} Node;

typedef struct {
    Node *head;
    Node *tail;
    Node *cur;
} List;

typedef struct {
    s32 base;
    s32 unk_04;
    Node nodes[2][56];
    u8 unk_3648[0xE00];
    List list;
    s16 unk_4454[56];
    s16 unk_44C4;
} Mgr;

typedef struct {
    s32 shown;
    s32 total;
} Count;

extern Count data_021f501c;

static inline void List_Reset(List *list) {
    list->cur = list->head;
}
extern s32 data_020f9d24[];
extern s32 data_020f9e44[];
s32 func_0208e0c8();
void func_0207ece0();

static inline void List_Push(List *list, Node *node) {
    node->next = 0;
    node->prev = 0;
    if (list->tail != 0) {
        node->prev       = list->tail;
        list->tail->next = node;
        list->tail       = node;
    } else {
        list->head = node;
        list->tail = node;
    }
}

s32 func_0208da50(Mgr *self, s32 kind, s32 id, s32 name, s32 arg4) {
    int k = kind;

    if (self->nodes[id][k].used != 0) {
        return 0;
    }
    if (name == 0) {
        name = data_020f9d24[kind];
    }
    self->nodes[id][k].used    = 1;
    self->nodes[id][kind].kind = kind;
    self->nodes[id][kind].id   = id;
    func_0207ece0(&self->nodes[id][kind], (u8) id, self->base + func_0208e0c8(self, name), data_020f9e44, arg4);
    List_Push(&self->list, &self->nodes[id][kind]);
    List_Reset(&self->list);
    data_021f501c.total++;
    return 1;
}
