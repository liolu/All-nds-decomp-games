/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020b8618();                    /* extern */
M2C_UNK func_020b88f0();               /* extern */
M2C_UNK func_ov103_022229fc();                   /* extern */
s32 func_ov103_02226fdc();                       /* extern */

void func_ov103_02226fb0(s32 arg0) {
    func_ov103_022229fc(arg0 + 0x30);
    if (func_ov103_02226fdc(arg0) != 0) {
        func_020b8618(arg0 + 0x1C, 0);
        func_020b88f0(arg0 + 0x1C, 1, 0);
    }
}
