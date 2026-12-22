/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

s32 func_020080d8();                     /* extern */
s32 func_020082fc();                              /* extern */
s32 func_02008504();                              /* extern */
s8 func_02011924();                         /* extern */

void func_02008458(void *arg0, s8 arg1, s32 arg2) {
    s32 temp_r5;

    if (arg1 != 0) {
        M2C_FIELD(arg0, u8 *, 0) = 1U;
        M2C_FIELD(arg0, s8 *, 2) = arg1;
        if (func_02008504(arg1) != 0) {
            temp_r5                  = func_020080d8(arg1, 0);
            M2C_FIELD(arg0, s8 *, 1) = func_02011924(temp_r5, func_020080d8(arg1, 1));
        } else if (func_020082fc(arg1) == 6) {
            M2C_FIELD(arg0, s8 *, 1) = 1;
        } else {
            M2C_FIELD(arg0, s8 *, 1) = 0;
        }
        if (arg2 != 0) {
            M2C_FIELD(arg0, u8 *, 0) = (u8) (M2C_FIELD(arg0, u8 *, 0) | 8);
        }
        return;
    }
    M2C_FIELD(arg0, u8 *, 0) = 0U;
    M2C_FIELD(arg0, s8 *, 2) = arg1;
    M2C_FIELD(arg0, s8 *, 1) = 0;
}
