/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02021edc();                    /* extern */
M2C_UNK func_02021f60();                    /* extern */
M2C_UNK func_02021f64();                    /* extern */
s32 func_02024218();                             /* extern */

void func_0208e68c(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    temp_r0 = func_02024218(arg0 + 8);
    func_02021f60(temp_r0, 0xFFFFD8F1);
    func_02021f64(temp_r0, 0x270F);
    func_02021edc(temp_r0, arg2);
}
