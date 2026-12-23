/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200c84c();                                /* extern */
M2C_UNK func_0200d344();                         /* extern */
M2C_UNK func_02082718();          /* extern */
extern s32 data_020c2e34;

void func_02040608(s32 arg0) {
    if ((data_020c2e34 != 0x14) && (func_0200c84c() == 0)) {
        func_0200d344(arg0);
        func_02082718(0x3EA, 0x60, 0x1000, 0);
    }
}
