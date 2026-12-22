/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02006660();                                /* extern */
M2C_UNK func_02006674();                         /* extern */
M2C_UNK func_02008ac8();            /* extern */
s32 func_020100bc();                                /* extern */
s32 func_0201011c();                /* extern */
M2C_UNK func_02010594();                            /* extern */
extern M2C_UNK data_0210112c;

s32 func_0200fea8(void) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r5 = func_02006660();
    if (func_020100bc() != 0) {
        func_02006674(temp_r5);
        return 3;
    }
    temp_r0 = func_0201011c(1, 0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_02010594();
    func_02008ac8(0xA, 0);
    M2C_FIELD(&data_0210112c, s32 *, 4) = 0;
    M2C_FIELD(&data_0210112c, s16 *, 0) = 0;
    func_02006674(temp_r5);
    return 0;
}
