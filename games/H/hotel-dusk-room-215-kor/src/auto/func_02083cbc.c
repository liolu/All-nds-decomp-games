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
extern u8 data_020f93a0[];
extern u8 data_020f93ac[];
s32 func_02008728();
void func_02084dd0();

s32 func_02083cbc(Obj *self, s32 list, s32 id, s32 path, char *name, s32 arg5) {
    Node *node;
    s32 image;

    for (node = self->lists[list]; node != 0; node = node->next) {
        if (node->id == id) {
            func_0209bb68(data_020f93a0);
            return 0;
        }
    }
    func_0200528c(data_020fdcb8, 4);
    image = func_02008728(data_020fdc58, path, arg5);
    func_0200528c(data_020fdcb8, 9);
    if (image == 0) {
        func_0209bb68(data_020f93ac);
        return 0;
    }
    func_0200528c(data_020fdcb8, 4);
    node = func_02004e88(sizeof(Node));
    func_0200528c(data_020fdcb8, 9);
    node->id   = id;
    node->anim = 0;
    func_02084dd0(self, node->image, image);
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
