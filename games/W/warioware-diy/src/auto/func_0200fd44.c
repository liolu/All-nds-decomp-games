/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_0200eed4();                             /* extern */
s32 func_0200eeec();                             /* extern */

void func_0200fd44(void *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 8);
    if (arg1 != 0) {
        if (temp_r0 != 0) {
            return;
        }
        M2C_FIELD(arg0, s16 *, 0x14) = (s16) (M2C_FIELD(arg0, s16 *, 0x14) + (s16) (0 - func_0200eed4(arg1)));
        M2C_FIELD(arg0, s16 *, 0x16) = (s16) (M2C_FIELD(arg0, s16 *, 0x16) + (s16) (0 - func_0200eeec(arg1)));
        M2C_FIELD(arg0, s32 *, 8)    = arg1;
        return;
    }
    if (temp_r0 == 0) {
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x14) = (s16) (M2C_FIELD(arg0, s16 *, 0x14) + func_0200eed4());
    M2C_FIELD(arg0, s16 *, 0x16) = (s16) (M2C_FIELD(arg0, s16 *, 0x16) + func_0200eeec(M2C_FIELD(arg0, s32 *, 8)));
    M2C_FIELD(arg0, s32 *, 8)    = 0;
}
