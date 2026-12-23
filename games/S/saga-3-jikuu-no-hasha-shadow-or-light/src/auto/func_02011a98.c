/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_02011b1c();                                /* extern */
M2C_UNK func_02012494();              /* extern */
s32 func_020124e0();                        /* extern */
M2C_UNK func_020144b4();                         /* extern */
extern M2C_UNK func_02011a80;

void func_02011a98(void) {
    func_02012494(7, &func_02011a80);
    if ((func_02011b1c() != 0) && (func_020124e0(7, 1) == 0)) {
        do {
            func_020144b4(0x32);
        } while (func_020124e0(7, 1) == 0);
    }
}
