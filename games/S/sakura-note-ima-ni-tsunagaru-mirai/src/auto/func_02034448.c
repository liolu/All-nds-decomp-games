/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 unk0[0x14];
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
} Ent24;

typedef struct {
    s32 unk0;
    s32 unk4;
    u8 unk8[0xC];
} Ent14;

typedef struct {
    u8 unk0[0x900];
    void *buf[3];
    u8 unk90C[0x1B54 - 0x90C];
    Ent24 a[3];
    Ent14 b[3];
    s32 size[3];
    u8 unk1C08[0x1D88 - 0x1C08];
    s32 addr[3];
} Obj;

void *func_01ffeb88(void *, s32, s32);
void func_02019888(Ent24 *);
void func_020198a4(Ent24 *, s32, s32);
void func_020198cc(Ent14 *);
void func_020198ec(Ent14 *, s32, s32);
void func_02033068(s32, s32, s32, s32);
void func_02034afc(Obj *, s32);
s32 func_02034be8(Obj *, s32);
void func_02034bf8(Obj *, s32, s32);
void func_02035114(Obj *, s32);
void func_0203d964(void *, s32, s32, s32, s32 *, s32 *);
void func_0203d9e4(void *, s32, s32, s32, s32 *, s32 *);
extern u8 data_020af480[];
extern u8 data_021bca48[];

void func_02034448(Obj *c) {
    s32 n;
    s32 m;

    c->size[0] = 0x18000;
    func_02019888(&c->a[0]);
    c->a[0].unk14 = 3;
    c->a[0].unk18 = 0;
    c->a[0].unk1C = 1;
    c->a[0].unk20 = 0x200010;
    func_020198a4(&c->a[0], 0, c->size[0]);
    func_020198cc(&c->b[0]);
    c->b[0].unk0 = 3;
    c->b[0].unk4 = 0;
    func_020198ec(&c->b[0], 0, 0);
    c->size[1] = 0x8000;
    func_02019888(&c->a[1]);
    c->a[1].unk14 = 3;
    c->a[1].unk18 = 0;
    c->a[1].unk1C = 1;
    c->a[1].unk20 = 0x200010;
    func_020198a4(&c->a[1], 1, c->size[1]);
    func_020198cc(&c->b[1]);
    c->b[1].unk0 = 3;
    c->b[1].unk4 = 0;
    func_020198ec(&c->b[1], 1, 0x1E00);
    c->size[2] = 0x18000;
    func_02019888(&c->a[2]);
    c->a[2].unk14 = 3;
    c->a[2].unk18 = 0;
    c->a[2].unk1C = 1;
    c->a[2].unk20 = 0x200010;
    func_020198a4(&c->a[2], 2, c->size[2]);
    func_020198cc(&c->b[2]);
    c->b[2].unk0 = 3;
    c->b[2].unk4 = 0;
    func_020198ec(&c->b[2], 2, 0x1E00);
    c->buf[0] = func_01ffeb88(data_020af480, 0x8000, 4);
    c->buf[1] = func_01ffeb88(data_020af480, 0x8000, 4);
    c->buf[2] = func_01ffeb88(data_020af480, 0x8000, 4);
    func_02035114(c, 0x368);
    func_02034afc(c, 0x35C);
    func_02034bf8(c, 0, 0x35D);
    func_02034bf8(c, 1, 0x35D);
    func_02034bf8(c, 2, 0x35D);
    func_0203d964(data_021bca48, 0, 0, 0x20, &n, &m);
    c->addr[0] = n << 5;
    func_0203d9e4(data_021bca48, 1, 0, 0x20, &n, &m);
    c->addr[1] = n << 5;
    func_0203d9e4(data_021bca48, 2, 0, 0x20, &n, &m);
    c->addr[2] = n << 5;
    func_02033068(1, c->addr[0], func_02034be8(c, 0) + 0x1E0, 0x20);
    func_02033068(0xE, c->addr[1], func_02034be8(c, 1) + 0x1E0, 0x20);
    func_02033068(0x1E, c->addr[2], func_02034be8(c, 2) + 0x1E0, 0x20);
}
