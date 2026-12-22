/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_01ffb7bc();           /* extern */
s32 func_02033b00();           /* extern */
M2C_UNK func_020c8dc0();                            /* extern */
M2C_UNK func_020c8e48();                    /* extern */
extern M2C_UNK data_021df600;

void func_020c8d38(M2C_UNK arg0, s32 arg1, M2C_UNK arg2, s32 arg3) {
    s32 temp_r0;
    s32 temp_r0_2;

    func_020c8dc0();
    temp_r0                                = func_02033b00(0, arg1, 0x10);
    M2C_FIELD(&data_021df600, s32 *, 0x20) = temp_r0;
    func_01ffb7bc(arg0, temp_r0, arg1);
    M2C_FIELD(&data_021df600, s32 *, 0x28) = arg1;
    temp_r0_2                              = func_02033b00(0, arg1, 0x10);
    M2C_FIELD(&data_021df600, s32 *, 0x30) = temp_r0_2;
    func_01ffb7bc(arg2, temp_r0_2, arg3);
    M2C_FIELD(&data_021df600, s32 *, 0x1C) = arg3;
    func_020c8e48(arg1, arg3);
}
