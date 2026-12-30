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

void func_0200528c();
void *func_02004e88(s32);
void func_020d0878();
void func_0209bb68();
extern u8 data_020fdcb8[];
extern u8 data_020fdc58[];
extern u8 data_020f939c[];
extern u8 data_020f93c0[];
s32 func_01ff9930();
s32 func_01ff99ac();
s32 func_01ff99f0();
s32 func_01ff9a30();
s32 func_020089cc();

s32 func_02083df4(Obj *self, s32 list, s32 id, s32 path, char *name, void *archive) {
    Node *node;

    for (node = self->lists[list]; node != 0; node = node->next) {
        if (node->id == id) {
            func_0209bb68(data_020f93c0, id);
            return 0;
        }
    }
    func_0200528c(data_020fdcb8, 4);
    node = func_02004e88(sizeof(Node));
    func_0200528c(data_020fdcb8, 9);
    node->id = id;
    if (archive == 0) {
        node->anim = func_020089cc(data_020fdc58, path, self, 1, -1, 0, 0, 0);
    } else {
        s32 file   = func_01ff9930(archive, path);
        s32 offset = func_01ff99ac(archive, file);
        s32 size   = func_01ff99f0(archive, file);

        node->anim = func_020089cc(data_020fdc58, func_01ff9a30(archive), self, 1, offset, size, 0, 0);
    }
    if (name != 0) {
        func_020d0878(node, name);
    } else {
        node->name[0] = data_020f939c[0];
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
