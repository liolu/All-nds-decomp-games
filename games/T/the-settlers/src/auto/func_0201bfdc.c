#include "m2c.h"

M2C_UNK func_02004d8c();           /* extern */
s32 func_0202284c();                             /* extern */

void func_0201bfdc(void *arg0, s16 arg1) {
    s32 temp_r0;

    M2C_FIELD(arg0, s16 *, 4) = arg1;
    temp_r0                   = func_0202284c(arg1);
    M2C_FIELD(arg0, s32 *, 8) = temp_r0;
    func_02004d8c(temp_r0, 0, arg1);
}
