/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

s32 func_020082fc();                              /* extern */
s32 func_02008504();                              /* extern */

void func_02008344(void *arg0, void *arg1) {
    if (M2C_FIELD(arg1, u8 *, 0) != 0) {
        M2C_FIELD(arg0, s8 *, 0) = 1;
        M2C_FIELD(arg0, u8 *, 2) = (u8) M2C_FIELD(arg1, u8 *, 0);
        if (func_02008504(M2C_FIELD(arg0, u8 *, 2)) != 0) {
            M2C_FIELD(arg0, u8 *, 1) = (u8) M2C_FIELD(arg1, u8 *, 1);
            return;
        }
        if (func_020082fc(M2C_FIELD(arg0, u8 *, 2)) == 6) {
            M2C_FIELD(arg0, u8 *, 1) = (u8) M2C_FIELD(arg1, u8 *, 1);
            return;
        }
        if (M2C_FIELD(arg0, u8 *, 2) == 0x7C) {
            M2C_FIELD(arg0, u8 *, 1) = (u8) M2C_FIELD(arg1, u8 *, 1);
        } else {
            M2C_FIELD(arg0, u8 *, 1) = 0U;
        }
        return;
    }
    M2C_FIELD(arg0, u8 *, 2) = 0U;
    M2C_FIELD(arg0, u8 *, 1) = 0U;
    M2C_FIELD(arg0, s8 *, 0) = 0;
}
