/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0216aee0();                         /* extern */
M2C_UNK func_0216b1c4();              /* extern */
s32 func_0216b210();                        /* extern */
s32 func_0216bfa4();                                /* extern */
extern M2C_UNK func_0216bf08;

void func_0216bf20(void) {
    func_0216b1c4(7, &func_0216bf08);
    if ((func_0216bfa4() != 0) && (func_0216b210(7, 1) == 0)) {
        do {
            func_0216aee0(0x32);
        } while (func_0216b210(7, 1) == 0);
    }
}
