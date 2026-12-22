#include "m2c.h"

s32 func_02006a10();                         /* extern */
s32 func_02006a24();                         /* extern */
s32 func_02006bec();           /* extern */
s32 func_0202a424();               /* extern */
M2C_UNK func_0202a4d4();                /* extern */
extern s32 data_02168fe4;

void func_020e3448(void) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r4_2;

    temp_r4       = func_02006a24(0);
    temp_r4_2     = (func_02006a10(0) - temp_r4) & ~7;
    temp_r0       = func_0202a424(func_02006bec(0, temp_r4_2, 8), temp_r4_2, 0);
    data_02168fe4 = temp_r0;
    func_0202a4d4(temp_r0, 0);
}
