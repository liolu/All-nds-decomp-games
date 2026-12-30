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

void func_0200529c();
void *func_02004e98(s32);
void func_020d0710();
void func_0209a0c8();
extern u8 data_020fdd78[];
extern u8 data_020fdd2c[];
extern u8 data_020f9cb0[];
extern u8 data_020f9cd4[];
s32 func_01ff9930();
s32 func_01ff99ac();
s32 func_01ff99f0();
s32 func_01ff9a30();
s32 func_020089dc();

s32 func_02083524(Obj *self, s32 list, s32 id, s32 path, char *name, void *archive) {
    Node *node;

    for (node = self->lists[list]; node != 0; node = node->next) {
        if (node->id == id) {
            func_0209a0c8(data_020f9cd4, id);
            return 0;
        }
    }
    func_0200529c(data_020fdd78, 4);
    node = func_02004e98(sizeof(Node));
    func_0200529c(data_020fdd78, 9);
    node->id = id;
    if (archive == 0) {
        node->anim = func_020089dc(data_020fdd2c, path, self, 1, -1, 0, 0, 0);
    } else {
        s32 file   = func_01ff9930(archive, path);
        s32 offset = func_01ff99ac(archive, file);
        s32 size   = func_01ff99f0(archive, file);

        node->anim = func_020089dc(data_020fdd2c, func_01ff9a30(archive), self, 1, offset, size, 0, 0);
    }
    if (name != 0) {
        func_020d0710(node, name);
    } else {
        node->name[0] = data_020f9cb0[0];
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
