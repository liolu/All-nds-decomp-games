/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0211c988();
s32 func_02111960();
s32 func_02111280();
void func_0211c0f8();
s32 func_0211ccac();
void func_021438c4();
extern M2C_UNK data_0216ee8c;
extern M2C_UNK data_021f2ca0;

s32 func_0211c344(void) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r2;
    s32 var_r0;

    if (M2C_FIELD(&data_0216ee8c, s32 *, 8) == -1) {
        return 0;
    }
    if (M2C_FIELD(&data_021f2ca0, s32 *, 0x2C) != 5) {
        return 0;
    }
    if (func_0211c988(M2C_FIELD(&data_0216ee8c, s32 *, 8)) != 0) {
    loop_6:
        if ((s32) (M2C_FIELD(&data_021f2ca0, s32 *, 0x14) - M2C_FIELD(&data_021f2ca0, s32 *, 0xC)) < 0x80) {
            if ((s32) M2C_FIELD(&data_021f2ca0, s32 *, 0x14) < 0x100) {
                M2C_FIELD(&data_021f2ca0, s32 *, 0x14) = 0x100;
            } else {
                M2C_FIELD(&data_021f2ca0, s32 *, 0x14) = (s32) (M2C_FIELD(&data_021f2ca0, s32 *, 0x14) * 2);
            }
            temp_r0 = func_02111960(M2C_FIELD(&data_021f2ca0, s32 *, 0x28), M2C_FIELD(&data_021f2ca0, s32 *, 0x14) + 1);
            M2C_FIELD(&data_021f2ca0, s32 *, 0x28) = temp_r0;
            if (temp_r0 == 0) {
                return 0;
            }
            goto block_12;
        }
    block_12:
        temp_r0_2 = func_02111280(M2C_FIELD(&data_0216ee8c, s32 *, 8),
                                  M2C_FIELD(&data_021f2ca0, s32 *, 0x28) + M2C_FIELD(&data_021f2ca0, s32 *, 0xC),
                                  M2C_FIELD(&data_021f2ca0, s32 *, 0x14) - M2C_FIELD(&data_021f2ca0, s32 *, 0xC), 0);
        if (temp_r0_2 <= 0) {
            func_0211c0f8();
            return 0;
        }
        temp_r2                                                           = M2C_FIELD(&data_021f2ca0, s32 *, 0xC) + temp_r0_2;
        M2C_FIELD(&data_021f2ca0, s32 *, 0xC)                             = temp_r2;
        *(s8 *) ((s8 *) M2C_FIELD(&data_021f2ca0, s32 *, 0x28) + temp_r2) = 0;
        temp_r0_3 = func_0211ccac(M2C_FIELD(&data_021f2ca0, s32 *, 0x28), M2C_FIELD(&data_021f2ca0, s32 *, 0xC));
        if (temp_r0_3 == M2C_FIELD(&data_021f2ca0, s32 *, 0xC)) {
            var_r0 = 0;
        } else {
            func_021438c4(M2C_FIELD(&data_021f2ca0, s32 *, 0x28), M2C_FIELD(&data_021f2ca0, s32 *, 0x28) + temp_r0_3,
                          M2C_FIELD(&data_021f2ca0, s32 *, 0xC) - temp_r0_3);
            var_r0 = M2C_FIELD(&data_021f2ca0, s32 *, 0xC) - temp_r0_3;
        }
        M2C_FIELD(&data_021f2ca0, s32 *, 0xC) = var_r0;
        if (func_0211c988(M2C_FIELD(&data_0216ee8c, s32 *, 8)) == 0) {
            goto block_18;
        }
        goto loop_6;
    }
block_18:
    if (M2C_FIELD(&data_0216ee8c, s32 *, 8) == -1) {
        return 0;
    }
    return 1;
}
