/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_020a7854();
s32 func_020a9294(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s16 sp8;
    s16 spA;
    s16 spC;
    s16 spE;

    func_020a7854(arg0, (s32) M2C_FIELD(arg0, u8 *, 0x18), &sp8, &spA, 0, 0);
    func_020a7854(arg1, (s32) M2C_FIELD(arg1, u8 *, 0x18), &spC, &spE, 0, 0);
    if ((s32) (spC - spA) > arg4) {
        return 0x20;
    }
    if ((s32) (sp8 - spE) > arg4) {
        return 0xA;
    }
    return 0;
}
