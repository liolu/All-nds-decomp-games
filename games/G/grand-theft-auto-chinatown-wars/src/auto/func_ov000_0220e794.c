/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b2650();                          /* extern */
M2C_UNK func_ov000_022093f0();                /* extern */
M2C_UNK func_ov000_0220e7c4();             /* extern */
extern M2C_UNK data_ov000_0221afc8;

void func_ov000_0220e794(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x864) = arg1;
    if (arg1 != 0) {
        func_ov000_0220e7c4(&data_ov000_0221afc8);
        if (func_020b2650(arg0 + 0x20) != 0) {
            func_ov000_022093f0(arg0 + 0x20);
        }
    }
}
