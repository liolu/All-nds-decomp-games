/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_020dcb08();                      /* extern */
extern M2C_UNK data_ov001_021785c0;
extern M2C_UNK data_ov001_021785e8;

void func_ov001_020dca20(void) {
    s32 temp_r2;

    temp_r2                                    = (M2C_FIELD(&data_ov001_021785c0, s8 *, 9) * 0xC) + (s32) &data_ov001_021785e8;
    M2C_FIELD(temp_r2, s8 *, 0xA)              = (s8) (M2C_FIELD(temp_r2, s8 *, 0xA) - 1);
    M2C_FIELD(&data_ov001_021785c0, s8 *, 0xB) = (s8) (M2C_FIELD(&data_ov001_021785c0, s8 *, 0xB) + 5);
    func_ov001_020dcb08();
    M2C_FIELD(&data_ov001_021785c0, s32 *, 0x1C) = 1;
}
