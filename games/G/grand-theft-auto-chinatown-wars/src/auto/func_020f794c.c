/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020f7850();               /* extern */

void func_020f794c(s32 arg0, s32 *arg1) {
    s32 temp_r1;
    s32 temp_r1_2;

    func_020f7850(arg0, *arg1, 0);
    temp_r1 = *arg1 + 0x60;
    *arg1   = temp_r1;
    func_020f7850(arg0 + 0x18, temp_r1, 0);
    temp_r1_2 = *arg1 + 0x60;
    *arg1     = temp_r1_2;
    func_020f7850(arg0 + 0x30, temp_r1_2, 0);
    *arg1 += 0x60;
}
