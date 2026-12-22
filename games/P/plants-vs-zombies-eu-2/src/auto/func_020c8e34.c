/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02033b00();           /* extern */
M2C_UNK func_020c8e88();                            /* extern */
extern M2C_UNK data_021df5e0;

void func_020c8e34(s32 arg0, s32 arg1) {
    func_020c8e88();
    M2C_FIELD(&data_021df5e0, s32 *, 0x48) = func_02033b00(0, arg0, 0x10);
    M2C_FIELD(&data_021df5e0, s32 *, 0x14) = arg0;
    M2C_FIELD(&data_021df5e0, s32 *, 0x24) = func_02033b00(0, arg0, 0x10);
    M2C_FIELD(&data_021df5e0, s32 *, 0x4C) = arg1;
}
