/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

void func_02041e64();
void func_02041e80();
void func_02041e48();
void func_02041f58();
s32 func_0201cb34();
s32 func_02002288();
extern M2C_UNK data_0207aa24;
extern M2C_UNK data_0207aa30;

void func_02041cdc(s32 arg0, s32 arg1) {
    s32 sp8[3];
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r0_5;
    s32 temp_r0;

    func_02041e64(arg0);
    func_02041e80(arg0);
    func_02041e48(arg0);
    func_02041f58(arg0);
    temp_r0 = M2C_FIELD(arg0, void **, 0x13C);
    if (temp_r0 != 0) {
        if (M2C_FIELD(temp_r0, u16 *, 0x20) & 0x100) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        if (var_r0 == 0) {
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x13C), u16 *, 0x20) & 0x200) {
                var_r0_2 = 1;
            } else {
                var_r0_2 = 0;
            }
            if (var_r0_2 == 0) {
                if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x13C), u16 *, 0x20) & 0x400) {
                    var_r0_3 = 1;
                } else {
                    var_r0_3 = 0;
                }
                if (var_r0_3 == 0) {
                    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x13C), u16 *, 0x20) & 0x800) {
                        var_r0_4 = 1;
                    } else {
                        var_r0_4 = 0;
                    }
                    if (var_r0_4 == 0) {
                        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x13C), u16 *, 0x20) & 0x1000) {
                            var_r0_5 = 1;
                        } else {
                            var_r0_5 = 0;
                        }
                        if (var_r0_5 != 0) {
                            goto block_21;
                        }
                        goto block_22;
                    }
                    goto block_21;
                }
                goto block_21;
            }
            goto block_21;
        }
    block_21:
        M2C_FIELD(arg0, u8 *, 0xAE) = 0U;
        return;
    }
block_22:
    if (M2C_FIELD(arg0, u8 *, 0xAE) == 0) {
        M2C_FIELD(arg0, u8 *, 0xAE) = 1U;
    }
    if (func_0201cb34(M2C_FIELD(arg0, s32 *, 0x114), arg0 + 0xCC, arg0 + 0xD4, sp8, M2C_FIELD(arg0, s32 *, 0xA8), arg1) == 0) {
        M2C_FIELD(arg0, s8 *, 0xAF) = 1;
        return;
    }
    M2C_FIELD(arg0, s16 *, 0xD8) = (s16) func_02002288(sp8, &data_0207aa24);
    M2C_FIELD(arg0, s16 *, 0xDA) = (s16) func_02002288(sp8, &data_0207aa30);
}
