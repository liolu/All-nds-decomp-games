/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_020a1384(s32 arg0, s32 arg1) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg1, s32 *, 4);
    if (temp_r1 != 0) {
        func_020a1384(arg0, temp_r1);
        func_020a1384(arg0, M2C_FIELD(arg1, s32 *, 8));
        return;
    }
    M2C_FIELD(arg1, s32 *, 8)       = (s32) M2C_FIELD(arg0, s32 *, 0x15788);
    M2C_FIELD(arg0, s32 *, 0x15788) = (s32) (M2C_FIELD(arg0, s32 *, 0x15788) + 1);
}
