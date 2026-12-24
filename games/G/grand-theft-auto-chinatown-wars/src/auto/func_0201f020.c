/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02052f40();
void func_02007ac4();
s32 func_02004b6c();
s32 func_02004b54();
s32 func_020078ac();
void func_0200c48c();
extern s32 data_021721b8;
extern M2C_UNK data_02178a20;
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_027e0118;

void func_0201f020(void *arg0, u8 arg1, s32 arg2) {
    s32 temp_r0_2;
    s32 temp_r1;
    s32 temp_r1_2;
    s8 var_r0;
    u8 temp_r0;
    u8 temp_r6;

    if ((M2C_FIELD(&data_02178a20, u8 *, 0xD) == 0) || (arg2 != 0)) {
        temp_r6                  = M2C_FIELD(arg0, u8 *, 2);
        M2C_FIELD(arg0, u8 *, 2) = arg1;
        if ((arg1 != 0) && (arg2 != 0)) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        M2C_FIELD(arg0, s8 *, 3) = var_r0;
        if ((arg2 != 0) && (func_02052f40((s32) &data_021e1a3c) < 0x32) && (M2C_FIELD(&data_02178a20, u8 *, 0xD) == 0)) {
            if (M2C_FIELD(arg0, u8 *, 2) != 0) {
                data_021721b8 = ((((u32) (0x1F00 & data_021721b8) >> 8) & ~1) << 8) | (data_021721b8 & 0xFFFFE0FF);
            } else {
                data_021721b8 = ((1 | ((u32) (0x1F00 & data_021721b8) >> 8)) << 8) | (data_021721b8 & 0xFFFFE0FF);
            }
        }
        temp_r0 = M2C_FIELD(arg0, u8 *, 2);
        if (temp_r0 != temp_r6) {
            if (temp_r0 != 0) {
                if (((func_02052f40((s32) &data_021e1a3c) >= 0x32) || (arg2 == 0)) &&
                    (M2C_FIELD(&data_02178a20, u8 *, 0xD) == 0)) {
                    temp_r1 = M2C_FIELD(arg0, s32 *, 0x14);
                    if (temp_r1 != 0) {
                        func_02007ac4((s32) &data_027e0118, temp_r1, 1);
                        M2C_FIELD(arg0, s32 *, 0x14) = 0;
                    }
                    temp_r0_2 =
                        func_020078ac((s32) &data_027e0118, func_02004b54(func_02004b6c(), 0xC8), 2, 0, /* extra? */ 0x58,
                                      /* extra? */ 0, /* extra? */ 0x10, /* extra? */ 0x100, /* extra? */ 1, /* extra? */ 0,
                                      /* extra? */ 0xFFFF, /* extra? */ 0, /* extra? */ 0);
                    M2C_FIELD(arg0, s32 *, 0x14) = temp_r0_2;
                    func_0200c48c(temp_r0_2, 1);
                }
            } else {
                temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x14);
                if (temp_r1_2 != 0) {
                    func_02007ac4((s32) &data_027e0118, temp_r1_2, 1);
                    M2C_FIELD(arg0, s32 *, 0x14) = 0;
                }
            }
        }
    }
}
