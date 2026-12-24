/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02136744();                         /* extern */
s32 func_0213785c();                                /* extern */
M2C_UNK func_02137d00();              /* extern */
s32 func_02137d4c();                        /* extern */
extern M2C_UNK func_021377c0;

void func_021377d8(void) {
    func_02137d00(7, &func_021377c0);
    if ((func_0213785c() != 0) && (func_02137d4c(7, 1) == 0)) {
        do {
            func_02136744(0x64);
        } while (func_02137d4c(7, 1) == 0);
    }
}
