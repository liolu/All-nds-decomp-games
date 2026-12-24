/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02096f50();                            /* extern */
M2C_UNK func_02096fc0(s32, s32, s32);               /* extern */
M2C_UNK func_02097124();                            /* extern */

s32 func_020a7b88(s32 arg0, void *arg1) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;

    temp_r6 = M2C_FIELD(arg1, volatile s32 *, 8);
    temp_r5 = M2C_FIELD(arg1, volatile s32 *, 0xC);
    temp_r4 = M2C_FIELD(arg1, volatile s32 *, 0x10);
    func_02097124();
    func_02096fc0(temp_r6, temp_r5, temp_r4);
    func_02096f50();
    return 0;
}
