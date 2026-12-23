/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02046e10();              /* extern */
s32 func_02046e5c();                        /* extern */
s32 func_02047c44();                                /* extern */
M2C_UNK func_02058834();                         /* extern */
extern M2C_UNK func_02047ba8;

void func_02047bc0(void) {
    func_02046e10(7, &func_02047ba8);
    if ((func_02047c44() != 0) && (func_02046e5c(7, 1) == 0)) {
        do {
            func_02058834(0x64);
        } while (func_02046e5c(7, 1) == 0);
    }
}
