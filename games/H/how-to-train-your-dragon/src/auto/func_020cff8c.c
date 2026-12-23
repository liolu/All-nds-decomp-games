/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020cefd8();                         /* extern */
M2C_UNK func_020cf238();              /* extern */
s32 func_020cf284();                        /* extern */
s32 func_020d0010();                                /* extern */
extern M2C_UNK func_020cff74;

void func_020cff8c(void) {
    func_020cf238(7, &func_020cff74);
    if ((func_020d0010() != 0) && (func_020cf284(7, 1) == 0)) {
        do {
            func_020cefd8(0x64);
        } while (func_020cf284(7, 1) == 0);
    }
}
