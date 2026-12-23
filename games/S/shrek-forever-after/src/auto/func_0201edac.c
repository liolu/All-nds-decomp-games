/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02007510();                                /* extern */
M2C_UNK func_0201edc0();                         /* extern */

void func_0201edac(s32 arg0) {
    if (func_02007510() != 0) {
        func_0201edc0(arg0);
    }
}
