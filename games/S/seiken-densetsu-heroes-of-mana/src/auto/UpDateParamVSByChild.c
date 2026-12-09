/* compiler: 2.0/sp1p5 -flag no-opt_propagation -profile */
#include "m2c.h"

typedef struct {
    u32 b0 : 1;
    u32 b1 : 1;
    u32 b2 : 8;
    u32 b10 : 4;
    u32 b14 : 4;
    u32 b18 : 4;
    u32 rest : 10;
} VSBits;
typedef struct {
    u8 pad[0xb4];
    u32 flags;
} VSParam;
typedef struct {
    u8 v0;
    u8 v1;
    u8 v2;
    u8 pad[0x25];
    u8 v28;
    u8 pad29;
    u8 v2a;
} VSSrc;
typedef struct {
    s16 a;
    u8 pad[6];
    s32 c;
} VSState;
extern s32 data_ov000_0204d460;
extern VSSrc data_ov003_020b11cc;
extern VSState data_ov121_020f0aac;
extern VSParam data_ov121_020f0b60;

void UpDateParamVSByChild(void) {
    VSParam *p;
    u32 f;

    if (data_ov000_0204d460 != 0) {
        p                     = &data_ov121_020f0b60;
        f                     = p->flags;
        f                     = (f & ~0x3c00) | ((u32) (data_ov003_020b11cc.v1 << 28) >> 18);
        data_ov121_020f0aac.a = data_ov003_020b11cc.v0;
        p->flags              = (f & ~0x3c0000) | ((u32) (data_ov003_020b11cc.v2 << 28) >> 10);
        p->flags              = (p->flags & ~0x2) | ((u32) (data_ov003_020b11cc.v2a << 31) >> 30);
        p->flags              = (p->flags & ~0x3c000) | ((u32) (data_ov003_020b11cc.v28 << 28) >> 14);
        data_ov121_020f0aac.c = 1;
    }
}
