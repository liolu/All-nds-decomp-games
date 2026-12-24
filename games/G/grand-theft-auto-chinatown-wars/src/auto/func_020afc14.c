/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020af83c();                      /* extern */
M2C_UNK func_020afc74();                      /* extern */
M2C_UNK func_020b1d8c();                 /* extern */

void func_020afc14(void *arg0) {
    func_020af454();
    func_020b1d8c(arg0, 0);
    M2C_FIELD(arg0, s8 *, 0x71) = 0;
    M2C_FIELD(arg0, s8 *, 0x76) = 0;
    if (M2C_FIELD(arg0, s32 *, 0x4C) == 0) {
        func_020afc74(arg0);
        return;
    }
    func_020af83c(arg0);
}
