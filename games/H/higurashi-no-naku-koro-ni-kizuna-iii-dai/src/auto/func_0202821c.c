#include "m2c.h"

M2C_UNK func_020282d8();      /* extern */

s32 func_0202821c(s16 arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4, s16 arg5, s16 arg6, s16 arg7) {
    s16 spE;
    s16 spC;
    s16 spA;
    s16 sp8;
    s16 sp6;
    s16 sp4;
    s16 sp2;
    s16 sp0;

    func_020282d8(&spE, &spC, arg0, arg2);
    func_020282d8(&sp6, &sp4, arg1, arg3);
    func_020282d8(&spA, &sp8, arg4, arg6);
    func_020282d8(&sp2, &sp0, arg5, arg7);
    if (((s32) spE <= (s32) sp8) && ((s32) spC >= (s32) spA) && ((s32) sp6 <= (s32) sp0) && ((s32) sp4 >= (s32) sp2)) {
        return 1;
    }
    return 0;
}
