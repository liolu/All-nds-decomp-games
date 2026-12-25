/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_02006a40();
s32 func_02006a54();
void func_01ff81e4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;
    s32 temp_r2;
    void *temp_r1;

    temp_r0                         = func_02006a40();
    temp_r2                         = arg0 * 0xC;
    temp_r1                         = temp_r2 + 0xB0;
    temp_r2                         = temp_r2 + 0x04000000;
    M2C_FIELD(temp_r2, s32 *, 0xB0) = arg1;
    temp_r1                         = temp_r1 + 0x04000000;
    M2C_FIELD(temp_r1, s32 *, 4)    = arg2;
    M2C_FIELD(temp_r1, s32 *, 8)    = arg3;
    func_02006a54(temp_r0, temp_r1, temp_r2);
}
