/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020061ec();                            /* extern */
M2C_UNK func_02038f70();                            /* extern */
M2C_UNK func_02053000();                            /* extern */
M2C_UNK func_020bb404();                            /* extern */
s32 func_020bb5ac();                                /* extern */
M2C_UNK func_020c3ec4();                            /* extern */
M2C_UNK func_020cfa20();               /* extern */
M2C_UNK func_020cfd5c();                         /* extern */
extern u8 data_020fc574;

void func_020063e4(void) {
    if (data_020fc574 != 0) {
        func_02038f70();
        func_02053000();
        func_020cfa20(0xFFFF, 0, 0);
        func_020cfd5c(2);
        if (func_020bb5ac() != 0) {
            func_020bb404();
        }
        func_020061ec();
        func_020c3ec4();
    }
}
