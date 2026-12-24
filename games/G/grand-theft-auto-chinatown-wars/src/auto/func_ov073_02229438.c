/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov073_02229500();
void func_020a6cf8();
void func_02001968();
s32 func_ov073_02229690();
void func_020a3818();
s32 func_020a15a0();
s32 func_ov073_02226b78();
s32 func_020a1590();
void func_020af480();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov073_0223041c;
extern M2C_UNK data_ov073_02230434;
extern M2C_UNK data_ov073_02230ca8;

void func_ov073_02229438(void *arg0) {
    s32 sp34[3];
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp10[3];
    s32 sp4[3];
    s32 sp0[1];
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r4;

    if ((s32) M2C_FIELD(arg0, s32 *, 0x50) < func_ov073_02229500()) {
        var_r4 = 0;
        if (M2C_FIELD(arg0, u8 *, 0x4C) == 0) {
            func_020a6cf8(sp34, arg0 + 0x1C);
            func_02001968(sp0, (sp34 + 1));
            if (func_ov073_02229690(sp0) != 0) {
                var_r4 = 1;
            }
        }
        if (var_r4 != 0) {
            func_020a3818(sp1C, &data_ov073_0223041c);
            func_020a6cf8(sp28, &data_021ec67c);
            if (func_020a15a0(sp28, sp1C) != 0) {
                if (func_ov073_02226b78() != 0) {
                    var_r0 = 2;
                } else {
                    var_r0 = 4;
                }
                M2C_FIELD(arg0, s32 *, 0x48) = var_r0;
            } else {
                func_020a3818(sp4, &data_ov073_02230434);
                func_020a6cf8(sp10, &data_021ec67c);
                if (func_020a1590(sp10, sp4) != 0) {
                    if (func_ov073_02226b78() != 0) {
                        var_r0_2 = 2;
                    } else {
                        var_r0_2 = 0;
                    }
                    M2C_FIELD(arg0, s32 *, 0x48) = var_r0_2;
                } else {
                    if (func_ov073_02226b78() != 0) {
                        var_r0_3 = 4;
                    } else {
                        var_r0_3 = 0;
                    }
                    M2C_FIELD(arg0, s32 *, 0x48) = var_r0_3;
                }
            }
            func_020af480(arg0, *(PAIR8 *) (&data_ov073_02230ca8));
        }
    }
}
