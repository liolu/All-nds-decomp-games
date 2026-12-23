/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02020868();    /* extern */

void func_02020850(M2C_UNK arg0, s32 *arg1, s32 arg2) {
    s32 temp_r5;

    temp_r5 = *arg1;
    func_02020868(arg0, arg1, arg2 >> temp_r5, arg2 & ((1 << temp_r5) - 1));
}
