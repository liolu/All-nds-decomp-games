/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0208bb34();                         /* extern */
s32 func_0208d4a8();                                /* extern */
M2C_UNK func_0208d94c();              /* extern */
s32 func_0208d998();                        /* extern */
extern M2C_UNK func_0208d40c;

void func_0208d424(void) {
    func_0208d94c(7, &func_0208d40c);
    if ((func_0208d4a8() != 0) && (func_0208d998(7, 1) == 0)) {
        do {
            func_0208bb34(0x64);
        } while (func_0208d998(7, 1) == 0);
    }
}
