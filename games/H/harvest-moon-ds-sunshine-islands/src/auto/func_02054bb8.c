#include "m2c.h"

M2C_UNK func_020174e8();                    /* extern */
M2C_UNK func_02018a20();       /* extern */
M2C_UNK func_02018adc();           /* extern */
s32 func_02021d48();                         /* extern */

void func_02054bb8(s32 arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r0 = func_02021d48(arg2);
    temp_r5 = arg0 + 8 + (arg1 << 5);
    func_02018adc(arg2, temp_r5, temp_r0);
    func_02018a20(temp_r5 + temp_r0, 0, 1);
    func_020174e8(temp_r5, temp_r0 + 1);
}
