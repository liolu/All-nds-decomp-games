#include "m2c.h"

s32 *func_02046960();               /* extern */
s32 func_02048780();                /* extern */
extern M2C_UNK data_020c6c7c;

void func_02048800(M2C_UNK arg0) {
    s32 sp0;
    s32 temp_r4;

    sp0     = 0;
    temp_r4 = func_02048780(arg0, 0x41);
    sp0     = temp_r4 + func_02048780(arg0, 0x124);
    sp0     = *func_02046960(&sp0, &data_020c6c7c);
}
