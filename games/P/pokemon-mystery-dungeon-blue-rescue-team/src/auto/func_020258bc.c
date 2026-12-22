/* compiler: 1.2/sp4 */
#include "m2c.h"

void *func_02025688();                              /* extern */
M2C_UNK func_02025958();                    /* extern */
M2C_UNK func_02025b80();                         /* extern */
M2C_UNK func_02025bc4();            /* extern */
s32 func_02025bec();                        /* extern */
M2C_UNK func_02025d30();                         /* extern */
s32 func_02025d3c();                        /* extern */

void func_020258bc(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    void *temp_r6;

    temp_r6 = func_02025688();
    if (arg0 == 0) {
        return;
    }
    temp_r0 = M2C_FIELD(temp_r6, s32 *, 0);
    if ((u32) (temp_r0 - 1) <= 1U) {
        return;
    }
    temp_r0_2 = func_02025d3c(temp_r0, M2C_FIELD(temp_r6, s32 *, 4));
    if (temp_r0_2 == 0) {
        return;
    }
    temp_r0_3 = func_02025bec(M2C_FIELD(temp_r6, s32 *, 0), M2C_FIELD(temp_r6, s32 *, 4));
    if (temp_r0_3 == -1) {
        func_02025d30(temp_r0_2);
        return;
    }
    if (temp_r0_3 != -2) {
        func_02025bc4(temp_r0_3, temp_r0_2, temp_r6);
        func_02025958(temp_r0_3, temp_r0_2);
    } else {
        func_02025d30(temp_r0_2);
    }
    func_02025b80(M2C_FIELD(temp_r6, s32 *, 4));
}
