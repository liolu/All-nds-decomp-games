/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020152b8();                    /* extern */
s32 *func_020152c8();                       /* extern */
s32 func_0206dbf8();                             /* extern */

void func_0201644c(s32 arg0, s32 arg1) {
    func_020152b8(arg1, func_0206dbf8(*func_020152c8(arg0 + 0x10, 0)) + 0x24);
}
