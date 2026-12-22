/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020060d8();           /* extern */
s32 func_0202b664();                             /* extern */
extern void *data_02135e44;

void func_020b36cc(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r5;
    void *temp_r6;

    temp_r6 = data_02135e44;
    if (temp_r6 == NULL) {
        return;
    }
    temp_r5                         = arg0 * 4;
    M2C_FIELD(temp_r6, s32 *, 0x70) = arg0;
    temp_r0                         = func_0202b664(temp_r5);
    M2C_FIELD(temp_r6, s32 *, 0x64) = temp_r0;
    func_020060d8(temp_r0, 0, temp_r5);
    temp_r0_2                       = func_0202b664(arg0);
    M2C_FIELD(temp_r6, s32 *, 0x68) = temp_r0_2;
    func_020060d8(temp_r0_2, 0, arg0);
    temp_r0_3                       = func_0202b664(arg0);
    M2C_FIELD(temp_r6, s32 *, 0x6C) = temp_r0_3;
    func_020060d8(temp_r0_3, 0, arg0);
}
