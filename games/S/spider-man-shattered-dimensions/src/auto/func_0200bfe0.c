/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void *func_0200bb00();                           /* extern */
s32 func_0200bfcc();                                /* extern */

s32 func_0200bfe0(s32 arg0) {
    if ((func_0200bfcc() != 0) && (M2C_FIELD(func_0200bb00(arg0), u8 *, 0x10) != 0)) {
        return 1;
    }
    return 0;
}
