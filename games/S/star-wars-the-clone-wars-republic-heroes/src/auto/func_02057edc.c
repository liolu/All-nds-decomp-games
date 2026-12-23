/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02057154();                         /* extern */
M2C_UNK func_020573b4();              /* extern */
s32 func_02057400();                        /* extern */
s32 func_02057f60();                                /* extern */
extern M2C_UNK func_02057ec4;

void func_02057edc(void) {
    func_020573b4(7, &func_02057ec4);
    if ((func_02057f60() != 0) && (func_02057400(7, 1) == 0)) {
        do {
            func_02057154(0x64);
        } while (func_02057400(7, 1) == 0);
    }
}
