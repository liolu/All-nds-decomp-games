#include "m2c.h"

typedef struct Node {
    u8 name[0x20];
    s32 id;
    s32 anim;
    u8 image[0x14];
    struct Node *prev;
    struct Node *next;
} Node;

typedef struct {
    u8 pad_00[8];
    Node *lists[10];
} Obj;

void func_02005348();
void *func_02004f44(s32);
void func_020d25cc();
void func_0209bc04();
extern u8 data_02100d58[];
extern u8 data_02100cf8[];
extern u8 data_020fbe04[];
extern u8 data_020fbe08[];
s32 func_02008a88();

s32 func_02084a70(Obj *self, s32 list, s32 id, s32 path, s32 offset, s32 size, char *name, u8 flag) {
    Node *node;

    for (node = self->lists[list]; node != 0; node = node->next) {
        if (node->id == id) {
            func_0209bc04(data_020fbe08);
            return 0;
        }
    }
    func_02005348(data_02100d58, 4);
    node = func_02004f44(sizeof(Node));
    func_02005348(data_02100d58, 9);
    node->id   = id;
    node->anim = func_02008a88(data_02100cf8, path, self, 1, offset, size, 0, flag);
    if (name != 0) {
        func_020d25cc(node, name);
    } else {
        node->name[0] = data_020fbe04[0];
    }
    node->prev = 0;
    node->next = 0;
    node->next = self->lists[list];
    if (self->lists[list] != 0) {
        self->lists[list]->prev = node;
    }
    self->lists[list] = node;
    return 1;
}
