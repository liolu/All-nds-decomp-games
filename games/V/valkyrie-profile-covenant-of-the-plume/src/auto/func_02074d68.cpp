/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_02074d68 */
#include "m2c.h"

struct Mtx43 {
    int m[3][4];
};

static inline void Mtx43_Identity(Mtx43 *dst) {
    int *d = (int *) dst;
    d[0]   = 0x1000;
    d[1]   = 0;
    d[2]   = 0;
    d[3]   = 0;
    d[4]   = 0;
    d[5]   = 0x1000;
    d[6]   = 0;
    d[7]   = 0;
    d[8]   = 0;
    d[9]   = 0;
    d[10]  = 0x1000;
    d[11]  = 0;
}
static inline void Mtx43_SetPosScale(Mtx43 *dst, int x, int y, int z, int sx, int sy, int sz) {
    Mtx43_Identity(dst);
    dst->m[0][0] = sx;
    dst->m[1][1] = sy;
    dst->m[2][2] = sz;
    dst->m[0][3] = x;
    dst->m[1][3] = y;
    dst->m[2][3] = z;
}

struct DrawItem {
    void *object;
    void *material;
};

struct DrawList;

extern "C" {
extern int data_020a0190[];
void func_020642c8(DrawList *list, s16 count);
void func_020642f4(DrawList *list);
struct Node;
s32 func_02076534(void *object, DrawItem *item, void *material, Node *node);
}

struct DrawList {
    /* 0x00 */ void *vtable;
    /* 0x04 */ DrawItem *items;
    /* 0x08 */ u16 count;
    /* 0x0C */ Mtx43 mtx;

    DrawList() {
        vtable = data_020a0190;
        items  = 0;
        count  = 0;
    }
    ~DrawList() {}
};

struct Node {
    /* 0x000 */ u8 unk_000[0x44];
    /* 0x044 */ Mtx43 mtx;
    /* 0x074 */ u8 unk_074[0x94];
    /* 0x108 */ void **objects;
    /* 0x10C */ void **materials;
    /* 0x110 */ u8 unk_110;
    /* 0x111 */ u8 count;
};

extern "C" void func_02074d68(Node *self) {
    DrawList list;
    DrawItem *item;
    int used;
    int i;
    int n;

    Mtx43_SetPosScale(&list.mtx, self->mtx.m[0][3], self->mtx.m[1][3], 0, self->mtx.m[0][0], self->mtx.m[1][1],
                      self->mtx.m[2][2]);
    func_020642c8(&list, self->count);
    item = list.items;
    used = 0;
    n    = 0;
    for (i = 0; n < self->count; i++) {
        void *object;
        void *material;
        if ((object = self->objects[i]) != 0 && (material = self->materials[i]) != 0) {
            if (func_02076534(object, item, material, self)) {
                item++;
                used++;
            }
            n++;
        }
    }
    list.count = used;
    func_020642f4(&list);
}
