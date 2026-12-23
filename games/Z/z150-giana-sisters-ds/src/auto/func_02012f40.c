/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02012fc4();                                /* extern */
M2C_UNK func_02018bf4();              /* extern */
s32 func_02018c40();                        /* extern */
M2C_UNK func_0201b9a4();                         /* extern */
extern M2C_UNK func_02012f28;

void func_02012f40(void) {
    func_02018bf4(7, &func_02012f28);
    if ((func_02012fc4() != 0) && (func_02018c40(7, 1) == 0)) {
        do {
            func_0201b9a4(0x32);
        } while (func_02018c40(7, 1) == 0);
    }
}
