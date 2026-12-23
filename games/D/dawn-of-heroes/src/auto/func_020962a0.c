/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02095038();                         /* extern */
M2C_UNK func_02095420();              /* extern */
s32 func_0209546c();                        /* extern */
s32 func_02096324();                                /* extern */
extern M2C_UNK func_02096288;

void func_020962a0(void) {
    func_02095420(7, &func_02096288);
    if ((func_02096324() != 0) && (func_0209546c(7, 1) == 0)) {
        do {
            func_02095038(0x64);
        } while (func_0209546c(7, 1) == 0);
    }
}
