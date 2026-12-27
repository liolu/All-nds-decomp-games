/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x10];
    u8 f10;
    u8 unk_11[2];
    u8 f13;
} Node0205fb5c;

typedef struct {
    Node0205fb5c *node;
    u8 unk_04[4];
    u8 kind;
    u8 unk_09;
    s16 unk_0A;
    u16 unk_0C;
    u16 unk_0E;
    u16 unk_10;
    u16 unk_12;
    s32 unk_14;
    s64 unk_18;
    s32 unk_20;
    s32 unk_24;
    u8 unk_28[0x5C - 0x28];
} Entry0205fb5c;

typedef struct {
    u8 unk_00[8];
    Entry0205fb5c *table;
    u8 dirty;
} Obj0205fb5c;

typedef struct {
    u16 f0;
    u16 f2;
    u16 f4;
    u16 f6;
    s64 f8;
    u8 unk_10[4];
    s16 f14;
    u8 unk_16;
    u8 f17;
    u8 f18;
} Src0205fb5c;
void func_0205fb5c(Obj0205fb5c *arg0, s32 arg1, Src0205fb5c *arg2) {
    Entry0205fb5c *e   = &arg0->table[arg1];
    Node0205fb5c *node = e->node;
    if (arg2->f8 != 0) {
        e->unk_18 = arg2->f8;
        e->unk_20 = 3;
        e->unk_24 = 3;
    }
    node->f13 = 0;
    if (arg2->f18 != 1) {
        arg0->dirty = 1;
    }
    node->f10 = arg2->f17;
    e->unk_14 = 0;
    switch (arg2->f18) {
        case 1:
            e->kind   = arg2->f18;
            e->unk_0A = arg2->f14;
            e->unk_0C = arg2->f0;
            e->unk_0E = 0;
            e->unk_10 = 0;
            e->unk_12 = 0;
            return;
        case 2:
            e->kind   = arg2->f18;
            e->unk_0A = arg2->f14;
            e->unk_0C = arg2->f0;
            e->unk_0E = arg2->f4;
            e->unk_10 = arg2->f6;
            e->unk_12 = 0;
            return;
        case 3:
            e->kind   = arg2->f18;
            e->unk_0A = arg2->f14;
            e->unk_0C = arg2->f0;
            e->unk_0E = arg2->f4;
            e->unk_10 = arg2->f6;
            e->unk_12 = arg2->f2;
            return;
    }
}
