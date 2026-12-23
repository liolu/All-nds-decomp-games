/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020525d8();                    /* extern */
s32 func_020525f4();                             /* extern */
M2C_UNK func_02052628();                    /* extern */
s32 func_020526b0();                             /* extern */

void func_020526b4(s32 arg0, s32 arg1) {
    func_020525d8(arg0, func_020525f4(arg1));
    func_02052628(arg0, func_020526b0(arg1));
}
