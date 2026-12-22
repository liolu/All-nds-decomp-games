/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020177bc();                            /* extern */
s32 func_020bc508();                        /* extern */
s32 func_020bcd70();                        /* extern */
s32 func_020bd220();                             /* extern */
s32 func_ov003_02292a00();                          /* extern */
s32 func_ov003_02294300();                          /* extern */
extern M2C_UNK data_02134ca0;

void func_0201747c(void) {
    s32 temp_r0;

    if (func_ov003_02294300() == 0) {
        return;
    }
    temp_r0 = func_ov003_02292a00();
    if ((temp_r0 < 2) && (M2C_FIELD(&data_02134ca0, u16 *, 0xBE) == 0)) {
        M2C_FIELD(&data_02134ca0, u16 *, 0xBC) = 0U;
        M2C_FIELD(&data_02134ca0, u16 *, 0xBE) = 1U;
    }
    if ((M2C_FIELD(&data_02134ca0, u16 *, 0xBE) != 0) && ((u32) M2C_FIELD(&data_02134ca0, u16 *, 0xBE) <= 0xB4U)) {
        M2C_FIELD(&data_02134ca0, u16 *, 0xBE) = (u16) (M2C_FIELD(&data_02134ca0, u16 *, 0xBE) + 1);
        M2C_FIELD(&data_02134ca0, u16 *, 0xBC) = (u16) (M2C_FIELD(&data_02134ca0, u16 *, 0xBC) + temp_r0);
        return;
    }
    if ((u32) M2C_FIELD(&data_02134ca0, u16 *, 0xBE) <= 0xB4U) {
        return;
    }
    if (func_020bc508(func_020bcd70(func_020bd220(M2C_FIELD(&data_02134ca0, u16 *, 0xBC)), 0x43340000), 0x3FA66666) == 0) {
        M2C_FIELD(&data_02134ca0, u16 *, 0xBE) = 0U;
        M2C_FIELD(&data_02134ca0, u16 *, 0xBC) = 0U;
        return;
    }
    func_020177bc();
}
