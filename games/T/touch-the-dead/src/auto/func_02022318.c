/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02021adc();                    /* extern */
s32 func_02021e5c();                                /* extern */

void func_02022318(s32 arg0) {
    if (func_02021e5c() == 0) {
        func_02021adc(arg0, 0);
    }
}
