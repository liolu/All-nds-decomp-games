/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0202906c();    /* extern */
s32 func_02036224();                          /* extern */
s32 func_02036240();                                /* extern */

void func_0203571c(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r1;
    s32 temp_r1_2;

    temp_r0 = func_02036240();
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x20);
    if (temp_r1 != temp_r0) {
        M2C_FIELD(arg0, s32 *, 0x20) = (s32) ((s32) (temp_r1 + temp_r0) >> 1);
    }
    temp_r0_2 = func_02036224(arg0);
    temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x24);
    if (temp_r1_2 != temp_r0_2) {
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) ((s32) (temp_r1_2 + temp_r0_2) >> 1);
    }
    func_0202906c(arg0, 0, 1);
}
