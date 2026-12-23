/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020ae9ec();                         /* extern */
M2C_UNK func_020aecc8();              /* extern */
s32 func_020aed14();                        /* extern */
s32 func_020af9dc();                                /* extern */
extern M2C_UNK func_020af940;

void func_020af958(void) {
    func_020aecc8(7, &func_020af940);
    if ((func_020af9dc() != 0) && (func_020aed14(7, 1) == 0)) {
        do {
            func_020ae9ec(0x32);
        } while (func_020aed14(7, 1) == 0);
    }
}
