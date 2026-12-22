/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02006660();                                /* extern */
M2C_UNK func_02006674();                         /* extern */
s32 func_0201854c();                                /* extern */
M2C_UNK func_02018594(); /* extern */
extern s32 data_02101dc4;

void func_020186f8(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_02006660();
    if (func_0201854c() != 0) {
        func_02018594(data_02101dc4 + 0xC4, 0, arg0, 0);
    }
    func_02006674(temp_r4);
}
