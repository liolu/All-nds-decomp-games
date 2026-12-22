/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020bc508();                        /* extern */
s32 func_020bcd70();                        /* extern */
s32 func_020bd220();                             /* extern */
s32 func_ov003_02292a00();                          /* extern */
s32 func_ov003_02294300();                          /* extern */
extern M2C_UNK data_021349a0;
extern M2C_UNK data_02134ca0;

void func_0201739c(void) {
    s32 temp_r0;
    s32 temp_r4;
    u16 temp_r5;

    if (func_ov003_02294300() == 0) {
        return;
    }
    temp_r0 = func_ov003_02292a00();
    if ((temp_r0 < 2) && (M2C_FIELD(&data_02134ca0, u16 *, 0xBE) == 0)) {
        M2C_FIELD(&data_02134ca0, u16 *, 0xBC) = 0U;
        M2C_FIELD(&data_02134ca0, u16 *, 0xBE) = 1U;
    }
    if (M2C_FIELD(&data_02134ca0, u16 *, 0xBE) == 0) {
        return;
    }
    if ((u32) M2C_FIELD(&data_02134ca0, u16 *, 0xBE) > 0xF0U) {
        return;
    }
    M2C_FIELD(&data_02134ca0, u16 *, 0xBE) = (u16) (M2C_FIELD(&data_02134ca0, u16 *, 0xBE) + 1);
    M2C_FIELD(&data_02134ca0, u16 *, 0xBC) = (u16) (M2C_FIELD(&data_02134ca0, u16 *, 0xBC) + temp_r0);
    temp_r5                                = M2C_FIELD(&data_02134ca0, u16 *, 0xBE);
    temp_r4                                = func_020bd220(M2C_FIELD(&data_02134ca0, u16 *, 0xBC));
    if ((func_020bc508(func_020bcd70(temp_r4, func_020bd220(temp_r5)), 0x3F99999A) != 0) && ((u32) temp_r5 > 0x3CU)) {
        M2C_FIELD(&data_021349a0, s8 *, 0x3C0) = 1;
        return;
    }
    M2C_FIELD(&data_021349a0, s8 *, 0x3C0) = 0;
}
