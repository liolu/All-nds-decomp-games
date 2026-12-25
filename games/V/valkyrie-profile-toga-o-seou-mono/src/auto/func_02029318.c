/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_0202ad6c();
s32 func_0202ac28();
void func_02020050();
extern M2C_UNK data_020b1b64;
extern M2C_UNK func_02029ca4;

s32 func_02029318(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0 = func_0202ad6c(arg1, arg2 + 0x14, &func_02029ca4, 0, 0);
    if (temp_r0 == 0) {
        return 0;
    }
    M2C_FIELD(temp_r0, s32 *, 0xC)  = 0;
    M2C_FIELD(temp_r0, s32 *, 0x10) = arg0;
    M2C_FIELD(temp_r0, s32 *, 8)    = 0;
    temp_r0_2                       = func_0202ac28(temp_r0 + 0x14, arg2);
    if (temp_r0_2 == 0) {
        return 0;
    }
    M2C_FIELD(temp_r0, s32 *, 8) = temp_r0_2;
    func_02020050((arg0 * 0x24) + (s32) &data_020b1b64 + 0xC, temp_r0);
    return 1;
}
