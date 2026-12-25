/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    /* 0x00 */ int m[4][3];
} Mtx43;

typedef struct {
    /* 0x00 */ int x;
    /* 0x04 */ int y;
    /* 0x08 */ int z;
} Vec3;

typedef struct Node Node;

typedef struct {
    /* 0x00 */ void *unk_00[11];
    /* 0x2C */ int (*getType)(Node *self);
} NodeVt;

struct Node {
    /* 0x00 */ const NodeVt *vtable;
    /* 0x04 */ s32 unk_04;
    /* 0x08 */ s32 unk_08;
    /* 0x0C */ s32 unk_0C;
    /* 0x10 */ int type;
    /* 0x14 */ u8 unk_14;
    /* 0x18 */ Vec3 pos;
    /* 0x24 */ Vec3 rot;
    /* 0x30 */ Vec3 scale;
    /* 0x3C */ int unk_3C;
    /* 0x40 */ u8 unk_40;
    /* 0x44 */ Mtx43 world;
    /* 0x74 */ Mtx43 local;
    /* 0xA4 */ Vec3 unk_A4;
    /* 0xB0 */ Vec3 unk_B0;
    /* 0xBC */ Vec3 unk_BC;
    /* 0xC8 */ Vec3 unk_C8;
    /* 0xD4 */ Node *parent;
    /* 0xD8 */ Node *child;
    /* 0xDC */ Node *next;
    /* 0xE0 */ Node *prev;
    /* 0xE4 */ u8 unk_E4;
    /* 0xE5 */ u8 worldValid : 1;
    u8 localValid : 1;
    u8 unk_E5_2 : 1;
    u8 unk_E5_3 : 1;
    u8 unk_E5_4 : 1;
};

int func_0205a708(Node *self, Node *src);
int func_0205e178(Node *self);
int func_0205e29c(Node *self, Node *parent);

static inline void Vec3_Copy(Vec3 *dst, Vec3 *src) {
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
}

static inline void Mtx43_Copy(Mtx43 *dst, Mtx43 *src) {
    dst->m[0][0] = src->m[0][0];
    dst->m[0][1] = src->m[0][1];
    dst->m[0][2] = src->m[0][2];
    dst->m[1][0] = src->m[1][0];
    dst->m[1][1] = src->m[1][1];
    dst->m[1][2] = src->m[1][2];
    dst->m[2][0] = src->m[2][0];
    dst->m[2][1] = src->m[2][1];
    dst->m[2][2] = src->m[2][2];
    dst->m[3][0] = src->m[3][0];
    dst->m[3][1] = src->m[3][1];
    dst->m[3][2] = src->m[3][2];
}

int func_0205d938(Node *self, Node *src) {
    Node *parent;

    if (func_0205a708(self, src) == 0) {
        return 0;
    }
    Vec3_Copy(&self->unk_A4, &src->unk_A4);
    Vec3_Copy(&self->unk_B0, &src->unk_B0);
    Vec3_Copy(&self->unk_BC, &src->unk_BC);
    self->unk_E4     = src->unk_E4;
    self->worldValid = src->worldValid;
    self->localValid = src->localValid;
    self->unk_E5_2   = src->unk_E5_2;
    self->unk_E5_3   = src->unk_E5_3;
    self->unk_E5_4   = src->unk_E5_4;
    if (self->worldValid) {
        Mtx43_Copy(&self->world, &src->world);
    }
    if (self->localValid) {
        Mtx43_Copy(&self->local, &src->local);
    }
    if (self->unk_E5_4) {
        Vec3_Copy(&self->unk_C8, &src->unk_C8);
    }
    parent = src->parent;
    if (parent != NULL) {
        if (self->parent != NULL) {
            func_0205e178(self);
        }
        func_0205e29c(self, parent);
    }
    return 1;
}
