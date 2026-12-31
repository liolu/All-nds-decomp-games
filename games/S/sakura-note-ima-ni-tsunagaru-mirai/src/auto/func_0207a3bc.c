/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_02073cd4();
s32 func_02009348();

s32 func_0207a3bc(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s64 prod;
    s32 q;

    temp_r0 = func_02073cd4(arg0) - 1;
    if (arg1 < 0) {
        return 0x38;
    }
    temp_r0 = func_02009348(0x51000, temp_r0 << 0xC);
    prod = (s64) temp_r0 * (arg1 << 0xC) + 0x800;
    q = (s32) (prod >> 0xC);
    return (q >> 0xC) + 0x38;
}
