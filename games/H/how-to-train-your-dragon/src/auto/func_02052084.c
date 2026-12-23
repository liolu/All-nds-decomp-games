/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020066c4();                         /* extern */
M2C_UNK func_020526e8();                         /* extern */

s32 func_02052084(s32 arg0) {
    func_020526e8(arg0 + 0x60);
    func_020526e8(arg0 + 0x54);
    func_020066c4(arg0 + 0x40);
    func_020066c4(arg0 + 0x34);
    func_020066c4(arg0 + 0xC);
    return arg0;
}
