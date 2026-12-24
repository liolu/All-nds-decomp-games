/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

M2C_UNK func_02002104();                         /* extern */

void func_0201c460(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_r1;
    s32 temp_r3;

    temp_r3 = arg1 - arg3;
    temp_r1 = arg2 - arg4;
    func_02002104(((temp_r3 * temp_r3) + (temp_r1 * temp_r1)) << 0xC);
}
