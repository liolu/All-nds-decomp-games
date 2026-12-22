/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_020080d8();                     /* extern */
s32 func_020082fc();                              /* extern */
s32 func_02008504();                              /* extern */
s8 func_02011924();                         /* extern */

void func_020083d4(void *arg0, s8 arg1) {
    s32 temp_r4;

    if (arg1 != 0) {
        M2C_FIELD(arg0, s8 *, 0) = arg1;
        if (func_02008504(arg1) != 0) {
            temp_r4                  = func_020080d8(arg1, 0);
            M2C_FIELD(arg0, s8 *, 1) = func_02011924(temp_r4, func_020080d8(arg1, 1));
            return;
        }
        if (func_020082fc(arg1) == 6) {
            M2C_FIELD(arg0, s8 *, 1) = 1;
        } else {
            M2C_FIELD(arg0, s8 *, 1) = 0;
        }
        return;
    }
    M2C_FIELD(arg0, s8 *, 0) = arg1;
    M2C_FIELD(arg0, s8 *, 1) = 0;
}
