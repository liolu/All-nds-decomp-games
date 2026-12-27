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

void func_020052b4();
void *func_02004eb0(s32);
void func_020d0424();
void func_0209a0c0();
extern u8 data_020fd878[];
extern u8 data_020fd818[];
extern u8 data_020f94bc[];
extern u8 data_020f9490[];
s32 func_01ff9930();
s32 func_01ff99ac();
s32 func_01ff99f0();
s32 func_01ff9a30();
s32 func_0200853c();
s32 func_02008634();
void func_020840b0();

s32 func_02082df0(Obj *self, s32 list, s32 id, s32 path, char *name, void *archive, u8 flag) {
    Node *node;
    s32 image;

    func_0209a0c0(data_020f9490, path, list, id);
    for (node = self->lists[list]; node != 0; node = node->next) {
        if (node->id == id) {
            return 0;
        }
    }
    func_020052b4(data_020fd878, 4);
    if (archive == 0) {
        image = func_0200853c(data_020fd818, path, 0, 1);
    } else {
        s32 file   = func_01ff9930(archive, path);
        s32 offset = func_01ff99ac(archive, file);
        s32 size   = func_01ff99f0(archive, file);

        image = func_02008634(data_020fd818, func_01ff9a30(archive), 1, offset, size, flag);
    }
    func_020052b4(data_020fd878, 9);
    if (image == 0) {
        return 0;
    }
    func_020052b4(data_020fd878, 4);
    node = func_02004eb0(sizeof(Node));
    func_020052b4(data_020fd878, 9);
    node->id   = id;
    node->anim = 0;
    func_020840b0(self, node->image, image);
    if (name != 0) {
        func_020d0424(node, name);
    } else {
        node->name[0] = data_020f94bc[0];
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
