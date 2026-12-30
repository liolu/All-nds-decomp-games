/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u32 a : 1;
    u32 b1 : 2;
    u32 b3 : 1;
    u32 b4 : 1;
    u32 b5 : 1;
    u32 b6 : 1;
    u32 b7 : 1;
    u32 b8 : 1;
    u32 b9 : 1;
    u32 b10 : 3;
    u32 rest : 19;
} Flags;

typedef struct {
    u32 lo : 5;
    u32 v : 12;
    u32 hi : 15;
} Fld;

typedef struct {
    u8 pad0[8];
    Flags fl;
    u8 pad1[0x6c - 0xc];
    Fld f6c;
    u8 pad2[0xd8 - 0x70];
    Fld fd8;
    u8 pad3[0xf4 - 0xdc];
    u8 *pf4;
    void *pf8;
    void *pfc;
    s32 x100;
    s32 x104;
    s32 x108;
    s16 h10c;
    s16 h10e;
    s16 h110;
    s16 h112;
    s16 h114;
    u8 pad4[2];
} Ent;

extern Ent data_ov119_020f2008[];
extern u8 *data_ov000_02051550;

void *OS_AllocFromHeap(u32, s32, s32);
void MIi_CpuClear16(s16, void *, s32);

void Event_InitMessageBox(s32 a0, s32 a1, s16 a2, s32 idx) {
    Ent *e = &data_ov119_020f2008[idx];

    e->fl.a                       = 1;
    e->fl.b3                      = 0;
    e->fl.b4                      = 0;
    e->fl.b6                      = 0;
    e->fl.b7                      = 0;
    e->fl.b8                      = 0;
    e->fl.b5                      = 0;
    e->fl.b9                      = 0;
    data_ov119_020f2008[idx].h112 = data_ov119_020f2008[idx].h110 = 0;
    e->fl.b10                                                     = 0;
    e->f6c.v                                                      = 0x3FF;
    e->fd8.v                                                      = 0x3FF;
    data_ov119_020f2008[idx].h10c                                 = 0;
    data_ov119_020f2008[idx].h10e                                 = 0;
    MIi_CpuClear16(0, data_ov119_020f2008[idx].pfc = OS_AllocFromHeap(0, -1, 0x900), 0x900);
    data_ov119_020f2008[idx].pf4  = data_ov000_02051550 + 0x22c;
    data_ov119_020f2008[idx].x100 = a0;
    data_ov119_020f2008[idx].x104 = a0;
    data_ov119_020f2008[idx].x108 = a1;
    data_ov119_020f2008[idx].h114 = a2;
    data_ov119_020f2008[idx].pf8  = data_ov119_020f2008[idx].pfc;
}
