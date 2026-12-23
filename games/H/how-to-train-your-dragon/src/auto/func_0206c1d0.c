/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020189a0();                                /* extern */
M2C_UNK func_02021030();                    /* extern */
M2C_UNK func_02021460();                         /* extern */
s32 func_02022060();                             /* extern */
M2C_UNK func_02022064();                    /* extern */
s32 func_02072324();                             /* extern */
s32 func_02072328();                             /* extern */
s32 func_020c2630();                        /* extern */

void func_0206c1d0(void *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;
    s32 temp_r6;
    s32 temp_r7;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0x108);
    if (temp_r5 != func_02022060(M2C_FIELD(arg0, s32 *, 0xE0))) {
        func_02022064(M2C_FIELD(arg0, s32 *, 0xE0), temp_r5);
    }
    temp_r5_2 = M2C_FIELD(arg0, s32 *, 0xDC);
    temp_r7   = M2C_FIELD(arg0, s32 *, 0x104);
    temp_r6   = func_02072324(temp_r7);
    func_02021460(temp_r5_2);
    temp_r5_3 = func_020189a0();
    func_02021030(M2C_FIELD(arg0, s32 *, 0xDC), func_020c2630(temp_r6 * temp_r5_3, func_02072328(temp_r7)));
}
