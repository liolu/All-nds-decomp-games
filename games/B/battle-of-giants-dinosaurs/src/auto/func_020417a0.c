/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02040050();                         /* extern */
s32 func_02041824();                                /* extern */
M2C_UNK func_02041cac();              /* extern */
s32 func_02041cf8();                        /* extern */
extern M2C_UNK func_02041788;

void func_020417a0(void) {
    func_02041cac(7, &func_02041788);
    if ((func_02041824() != 0) && (func_02041cf8(7, 1) == 0)) {
        do {
            func_02040050(0x64);
        } while (func_02041cf8(7, 1) == 0);
    }
}
