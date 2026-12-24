/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_02206418();                   /* extern */
M2C_UNK func_ov001_02211290();                   /* extern */
M2C_UNK func_ov001_022154a4(); /* extern */
s32 func_ov001_02215b08();                 /* extern */
extern M2C_UNK data_ov001_02219150;
extern M2C_UNK data_ov001_02219158;
extern M2C_UNK data_ov001_0221915c;
extern M2C_UNK data_ov001_02219178;
extern M2C_UNK data_ov001_02219180;
extern M2C_UNK data_ov001_022191a2;
extern M2C_UNK data_ov001_02219880;
extern void *data_ov001_0221d840;

void func_ov001_022062d0(void) {
    s32 var_r4;
    s32 sp0[2];
    M2C_UNK *var_r4_2;
    M2C_UNK *var_r4_3;
    M2C_UNK *var_r5;
    s32 temp_r5;
    s32 var_r5_2;
    s32 var_r5_3;

    if (func_ov001_02215b08(&data_ov001_02219880) == 0) {
        goto block_21;
    }
    var_r5 = &data_ov001_022191a2;
    var_r4 = 0;
loop_3:
    func_ov001_022154a4(var_r5, &data_ov001_02219150, sp0);
    if (func_ov001_02215b08(sp0) != 0) {
        if (M2C_FIELD(data_ov001_0221d840, s8 *, 0x61) == var_r4) {
            func_ov001_02206418(var_r4);
        } else {
            goto block_21;
        }
        goto block_22;
    }
    var_r4 += 1;
    var_r5 = (M2C_UNK *) ((s8 *) var_r5 + 4);
    if (var_r4 >= 0xA) {
        var_r4_2 = &data_ov001_02219178;
        var_r5_2 = 0;
    loop_8:
        func_ov001_022154a4(var_r4_2, &data_ov001_02219158, sp0);
        if (func_ov001_02215b08(sp0) != 0) {
            if (M2C_FIELD(data_ov001_0221d840, s8 *, 0x61) == (var_r5_2 + 0xA)) {
                func_ov001_02206418();
                if (var_r5_2 == 0) {
                    M2C_FIELD(data_ov001_0221d840, u8 *, 0x65) = (u8) (M2C_FIELD(data_ov001_0221d840, u8 *, 0x65) + 1);
                    if ((u32) M2C_FIELD(data_ov001_0221d840, u8 *, 0x65) >= 0x28U) {
                        if (M2C_FIELD(data_ov001_0221d840, u8 *, 0x66) == 0) {
                            func_ov001_02211290(9);
                            M2C_FIELD(data_ov001_0221d840, s8 *, 0x61) = -1;
                            return;
                        }
                        M2C_FIELD(data_ov001_0221d840, s8 *, 0x60) = 0x10;
                        M2C_FIELD(data_ov001_0221d840, u8 *, 0x65) = (u8) (M2C_FIELD(data_ov001_0221d840, u8 *, 0x65) - 7);
                    }
                } else {
                    goto block_22;
                }
            } else {
                goto block_21;
            }
        } else {
            var_r5_2 += 1;
            var_r4_2 = (M2C_UNK *) ((s8 *) var_r4_2 + 4);
            if (var_r5_2 >= 2) {
                var_r4_3 = &data_ov001_02219180;
                var_r5_3 = 0;
            loop_17:
                func_ov001_022154a4(var_r4_3, &data_ov001_0221915c, sp0);
                if (func_ov001_02215b08(sp0) != 0) {
                    temp_r5 = var_r5_3 + 0xC;
                    if (M2C_FIELD(data_ov001_0221d840, s8 *, 0x61) == temp_r5) {
                        func_ov001_02206418(temp_r5);
                    } else {
                        goto block_21;
                    }
                } else {
                    var_r5_3 += 1;
                    var_r4_3 = (M2C_UNK *) ((s8 *) var_r4_3 + 4);
                    if (var_r5_3 >= 2) {
                    block_21:
                        func_ov001_02206418(-1);
                    } else {
                        goto loop_17;
                    }
                }
            block_22:
                M2C_FIELD(data_ov001_0221d840, u8 *, 0x65) = 0U;
                return;
            }
            goto loop_8;
        }
    } else {
        goto loop_3;
    }
}
