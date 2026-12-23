/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200345c();                            /* extern */
M2C_UNK func_0201d424();                            /* extern */
s32 func_0201d488();                                /* extern */
s32 func_0201e5b8();                             /* extern */
extern s32 data_02155564;
extern s32 data_021555c0;

void func_02004864(void) {
    s32 temp_r4;

    temp_r4 = func_0201d488();
    if ((func_0201e5b8() == 0) || (data_02155564 = data_021555c0, func_0201d424(), (func_0201e5b8(temp_r4) == 0))) {
        func_0200345c();
    }
}
