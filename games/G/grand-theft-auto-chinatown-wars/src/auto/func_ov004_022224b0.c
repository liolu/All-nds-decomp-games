/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov004_02221840();
void func_ov004_022224b0(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r3;
    s32 temp_r4;

    temp_r4                             = arg0 + 0xCC;
    temp_r3                             = arg1 * 4;
    *(s32 *) ((s8 *) temp_r4 + temp_r3) = *(s32 *) ((s8 *) temp_r4 + temp_r3) + arg2;
    func_ov004_02221840(arg0);
}
