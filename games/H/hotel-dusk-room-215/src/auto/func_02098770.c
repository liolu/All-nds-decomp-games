#include "m2c.h"

s32 func_02004ef0();                         /* extern */
M2C_UNK func_02004f60();                         /* extern */
M2C_UNK func_020cde50();               /* extern */

void func_02098770(s32 arg0) {
    s32 temp_r0;

    temp_r0 = func_02004ef0(0x5E0);
    func_020cde50(temp_r0, arg0 + 0x14CC, 0x5E0);
    func_020cde50(arg0, arg0 + 0x1AAC, 0x1AAC);
    func_020cde50(arg0 + 0x14CC, temp_r0, 0x5E0);
    func_02004f60(temp_r0);
}
