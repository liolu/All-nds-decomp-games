#include "m2c.h"

M2C_UNK func_020adb0c();                 /* extern */
M2C_UNK func_ov000_021c0980();             /* extern */
extern M2C_UNK data_0216672c;
extern M2C_UNK data_ov000_021f4d04;

void func_020ae050(void *arg0) {
    u8 temp_r3;

    if (M2C_FIELD(arg0, s32 *, 0x10) == -1) {
        return;
    }
    func_ov000_021c0980(&data_ov000_021f4d04);
    M2C_FIELD(arg0, s32 *, 0x10) = -1;
    temp_r3                      = M2C_FIELD(arg0, u8 *, 0x14);
    func_020adb0c((M2C_UNK *) ((s8 *) &data_0216672c + (temp_r3 * 0x10)), M2C_FIELD((arg0 + (temp_r3 * 2)), s16 *, 0x2A));
    M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0x14) * 2)), s16 *, 0x2A) = 0;
}
