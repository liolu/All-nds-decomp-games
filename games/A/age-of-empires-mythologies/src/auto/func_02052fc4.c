/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02013dc8();                    /* extern */

void func_02052fc4(s32 arg0, s32 arg1) {
    func_02013dc8(arg0 + 0x28, (u16) (arg1 | (arg1 << 5) | (arg1 << 0xA)));
}
