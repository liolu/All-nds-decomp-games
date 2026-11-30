/* compiler: 1.2/sp3 -flag no-opt_propagation */
#include "m2c.h"

extern s32 func_ov123_0207b3f4();
extern void func_ov123_0208beb0(s32, s32, u16, void *, s32);
extern u8 data_ov123_020db5ac[];

typedef struct B6 {
    u8 b[6];
} B6;

typedef struct P2 {
    u8 a;
    u8 b;
} P2;

typedef struct Pk {
    u8 b[6];
    s8 fa;
    s8 fb;
    s32 fc;
    s32 f10;
    s16 f14;
    u8 f16;
    s8 f17;
} Pk;

typedef struct Ob {
    s32 f0;
    s32 f4;
    u32 f8;
    u8 pc[4];
    s32 f10;
    u8 p14[0x10];
    s32 f24;
    s32 f28;
    s32 f2c;
    u16 f30;
    u8 f32;
    u8 f33;
} Ob;

void func_ov123_0208ba9c(Ob *arg0) {
    Pk pk;
    u8 *p = pk.b;
    u8 *q = data_ov123_020db5ac;
    s32 var_r0_2;
    s8 var_r0;
    u16 temp_r0;
    u32 temp_r3;

    ((P2 *) p)[0] = ((P2 *) q)[0];
    ((P2 *) p)[1] = ((P2 *) q)[1];
    ((P2 *) p)[2] = ((P2 *) q)[2];
    pk.fa         = 2;
    pk.fb         = 7;
    temp_r3       = arg0->f8;
    pk.fc         = ((temp_r3 << 0x18) & 0xFF000000) |
            (((temp_r3 << 8) & 0xFF0000) | ((u8) (temp_r3 >> 0x18) | ((temp_r3 >> 8) & 0xFF00)));
    pk.f10  = arg0->f2c;
    temp_r0 = arg0->f30;
    pk.f14  = (u8) ((s32) temp_r0 >> 8) | ((temp_r0 << 8) & 0xFF00);
    pk.f16  = arg0->f32;
    if (arg0->f10 != 2) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    pk.f17   = var_r0;
    var_r0_2 = arg0->f4;
    if (var_r0_2 == -1) {
        var_r0_2 = arg0->f0;
    }
    func_ov123_0208beb0(var_r0_2, arg0->f2c, arg0->f30, &pk, 0x14);
    arg0->f28 = func_ov123_0207b3f4() + 0x2BC;
    arg0->f24 = 0xC;
    if (arg0->f32 != 0) {
        arg0->f33 = 1;
    }
}
