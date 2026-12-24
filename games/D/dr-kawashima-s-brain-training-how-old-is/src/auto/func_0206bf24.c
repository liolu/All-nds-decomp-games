/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0206bcdc();
void func_0206bf24(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 sp8;
    s32 temp_r0;

    if (func_0206bcdc(arg0, &sp8, arg1, arg6) == 0) {
        return;
    }
    temp_r0 = sp8 + 0x48;
    M2C_FIELD(temp_r0, M2C_UNK(**)(), 0x1C)(temp_r0, 0, arg2, arg3, arg4, arg5);
}
