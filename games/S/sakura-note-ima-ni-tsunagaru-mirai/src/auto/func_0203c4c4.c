/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    s32 unk0;
    s32 unk4;
    u16 unk8;
    u8 padA[6];
    s32 unk10;
    u8 pad14[0x24];
} Slot;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    u16 unkC;
} Small;

typedef struct {
    s32 pad0;
    s32 unk4[0x180];
    u16 count604;
    s32 list608[0x40];
    u16 count708;
    s32 list70C[0x40];
    u16 count80C;
    s32 list810[0x40];
    u16 count910;
    s32 list914[8];
    u16 count934;
    s32 list938[8];
    u16 count958;
    Slot slots[3][0x40];
    Small a[3][0x10];
    Small b[3][0x10];
    u8 unk395C[0x9C];
    u8 unk39F8[0xE4];
    u8 pad3ADC[0x18];
    u8 flagsA[6];
    u8 flagsB[6];
    s32 unk3B00;
    u8 pad3B04[0x10];
    u16 unk3B14;
} Mgr;

void func_02003790(void *, s32, s32);
void func_0203c6f8(Mgr *);
void func_0203d3a4(Mgr *);
void func_0203d3c4(Mgr *, s32, s32, s32);
void func_0203d734(Mgr *);

void func_0203c4c4(Mgr *m) {
    s32 i;
    s32 j;

    for (i = 0; i < 0x180; i++) {
        m->unk4[i] = 0;
    }
    m->unk3B14 = 0x7FFF;
    m->count958 = 0;
    m->count604 = m->count708 = m->count80C = m->count958;
    for (i = 0; i < 0x40; i++) {
        m->list608[i] = 0;
    }
    for (i = 0; i < 0x40; i++) {
        m->list70C[i] = 0;
    }
    for (i = 0; i < 0x40; i++) {
        m->list810[i] = 0;
    }
    m->count910 = 0;
    m->count934 = 0;
    for (i = 0; i < 8; i++) {
        m->list914[i] = 0;
    }
    for (i = 0; i < 8; i++) {
        m->list938[i] = 0;
    }
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 0x40; j++) {
            m->slots[i][j].unk8 = 0xFFFF;
            m->slots[i][j].unk0 = m->slots[i][j].unk4 = -1;
            m->slots[i][j].unk10 = 0;
        }
    }
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 0x10; j++) {
            m->a[i][j].unkC = 0xFFFF;
            m->a[i][j].unk0 = m->a[i][j].unk4 = -1;
            m->a[i][j].unk8 = 0;
            m->b[i][j].unkC = 0xFFFF;
            m->b[i][j].unk0 = m->b[i][j].unk4 = -1;
            m->b[i][j].unk8 = 0;
        }
    }
    func_02003790(m->unk395C, 0, 0x9C);
    func_02003790(m->unk39F8, 0, 0xE4);
    {
        u8 *p = m->flagsA;
        u8 *q = m->flagsB;
        p[0] = 0;
        p[1] = 0;
        p[2] = 0;
        p[3] = 0;
        p[4] = 0;
        p[5] = 0;
        q[0] = 0;
        q[1] = 0;
        q[2] = 0;
        q[3] = 0;
        q[4] = 0;
        q[5] = 0;
    }
    m->unk3B00 = 0x1000;
    func_0203c6f8(m);
    func_0203d3a4(m);
    func_0203d3c4(m, 0x20000, 0x10000, 0x20000);
    func_0203d734(m);
}
