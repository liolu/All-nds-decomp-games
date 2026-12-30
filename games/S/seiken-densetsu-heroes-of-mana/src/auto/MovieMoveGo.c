/* compiler: 2.0/sp1p5 -profile -flag no-opt_strength_reduction */
#include "m2c.h"

typedef struct Mv {
    u8 pad[0x104];
    u32 b0 : 1;
    u32 b1 : 1;
    u32 b2 : 1;
    u32 b3 : 1;
    u32 b4 : 1;
    u32 rest : 27;
} Mv;

typedef struct Gl {
    u8 pad0[0x10];
    u32 pa : 29;
    u32 b29 : 1;
    u32 pb : 2;
    u8 pad14[0xc];
    u32 qa : 8;
    u32 st : 4;
    u32 qb : 20;
    u8 pad24[0x788];
    u16 f7ac;
} Gl;

typedef struct Oam {
    u32 a;
    u16 b;
    u16 c;
} Oam;

typedef struct Oam2 {
    u32 a;
    u32 b;
} Oam2;

void *OS_AllocFromHeap(u32, s32, s32);
void MIi_CpuClear16(s32, void *, s32);
void DC_FlushRange(void *, s32);
void GXS_LoadOAM(void *, s32, s32);
void OS_FreeToHeap(u32, s32, void *);
void GX_ResetBankForSubBG(void);
void GX_ResetBankForSubOBJ(void);
void GX_SetBankForSubOBJ(s32);
void GX_SetBankForSubBG(s32);
void GXS_SetGraphicsMode(s32);
void GX_SetBankForLCDC(s32);
void GXx_SetMasterBrightness_(void *, s32);
void SND_Init(void);
void VXmovie_PlayMovieFile(s32);
void panelOpenRoutine(void);
extern Gl *data_ov000_0204d468;
extern Mv *data_ov110_020deec0;

void MovieMoveGo(s32 id, s32 flag) {
    Oam *oam;
    s32 v;
    s32 k;
    s32 x;
    u32 hi;
    s32 ip;
    s32 lr;
    s32 bb;

    v                         = 0;
    data_ov000_0204d468->f7ac = 0;
    if (data_ov000_0204d468->f7ac != 0) {
        v = 1;
    }
    *(u16 *) 0x4000304  = (*(u16 *) 0x4000304 & ~0x8000) | (v << 15);
    data_ov110_020deec0 = OS_AllocFromHeap(0, -1, 0x128);
    MIi_CpuClear16(0, data_ov110_020deec0, 0x128);
    data_ov110_020deec0->b0 = 1;
    data_ov110_020deec0->b2 = 0;
    data_ov110_020deec0->b4 = flag;
    oam                     = OS_AllocFromHeap(0, -1, 0x400);
    *(u32 *) 0x4001000      = (*(u32 *) 0x4001000 & ~0x60) | 0x20;
    MIi_CpuClear16(0, oam, 0x400);
    v = 0;
    do {
        ((Oam2 *) oam)[v].a = 0;
        ((Oam2 *) oam)[v].b = 0;
        v++;
    } while (v < 0x80);
    k  = 0;
    hi = 0;
    ip = 0;
    do {
        x  = 0;
        lr = 0;
        do {
            bb       = lr + (ip << 5);
            oam[k].a = (hi & 0xff) | 0xc0000c00 | (((u32) (x << 23)) >> 7);
            x += 0x40;
            oam[k].b = bb | 0xf000;
            lr += 8;
            k++;
        } while (x < 0x100);
        hi += 0x40;
        ip += 8;
    } while ((s32) hi < 0xc0);
    DC_FlushRange(oam, 0x400);
    GXS_LoadOAM(oam, 0, 0x400);
    if (oam != 0) {
        OS_FreeToHeap(0, -1, oam);
    }
    GX_ResetBankForSubBG();
    GX_ResetBankForSubOBJ();
    GX_SetBankForSubOBJ(8);
    GX_SetBankForSubBG(4);
    GXS_SetGraphicsMode(5);
    *(u16 *) 0x400100c = (*(u16 *) 0x400100c & 0x43) | 0x84 | 0x4000;
    *(u16 *) 0x400100c = *(u16 *) 0x400100c & ~3;
    *(u16 *) 0x400100c = *(u16 *) 0x400100c & ~0x40;
    *(u32 *) 0x4001000 = *(u32 *) 0x4001000 & ~0x1f00;
    GX_SetBankForLCDC(3);
    *(u16 *) 0x5000000 = 0;
    *(u16 *) 0x5000400 = 0;
    GXx_SetMasterBrightness_((void *) 0x400006c, 0);
    GXx_SetMasterBrightness_((void *) 0x400106c, 0);
    SND_Init();
    data_ov000_0204d468->st = 1;
    VXmovie_PlayMovieFile(id);
    data_ov000_0204d468->st = 0;
    if (data_ov110_020deec0 != 0) {
        OS_FreeToHeap(0, -1, data_ov110_020deec0);
        data_ov110_020deec0 = 0;
    }
    if (((*(u16 *) 0x27fffa8 & 0x8000) >> 15) == 1 && !data_ov000_0204d468->b29) {
        panelOpenRoutine();
    }
}
