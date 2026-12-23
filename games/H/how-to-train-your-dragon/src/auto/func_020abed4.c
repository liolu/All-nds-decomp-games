/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02021edc();                    /* extern */
M2C_UNK func_02021f64();                    /* extern */
s32 func_02024218();                        /* extern */
s32 *func_02053adc();                               /* extern */
s32 func_02054c90();                             /* extern */

void func_020abed4(void *arg0) {
    s32 temp_r0;

    temp_r0 = func_02024218(M2C_FIELD(arg0, s32 *, 0x2C) + 8, 0x43617368);
    func_02021f64(temp_r0, 0xF423F);
    func_02021edc(temp_r0, func_02054c90(*func_02053adc()));
}
