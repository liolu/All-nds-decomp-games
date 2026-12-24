/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02111bd8();
s32 func_02110cb4();
s32 func_02110b94();
s32 func_0211def0();
extern M2C_UNK func_02111c08;

s32 func_02112178(s32 arg0, s16 arg1, s32 *arg2) {
    s32 sp4[3];
    s32 temp_r0_2;
    void *temp_r0;

    temp_r0 = (void *) func_02111bd8();
    if (M2C_FIELD(temp_r0, s32 *, 0xC) == 0) {
        *arg2 = 3;
        return 0xB;
    }
    (*(s32 *) sp4)           = arg0;
    M2C_FIELD(sp4, s16 *, 4) = arg1;
    temp_r0_2                = func_02110cb4(M2C_FIELD(temp_r0, s32 *, 4), (s32) sp4, (s32) &func_02111c08, 0, /* extra? */ 0);
    if (temp_r0_2 == -1) {
        *arg2 = 3;
        return 0;
    }
    *arg2 = func_0211def0(M2C_FIELD((void *) func_02110b94(M2C_FIELD(temp_r0, s32 *, 4), temp_r0_2), s32 *, 8));
    return 0;
}
