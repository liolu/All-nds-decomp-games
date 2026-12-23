/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0202fc34();                         /* extern */
s32 func_0202ff8c();                                /* extern */
M2C_UNK func_020cc040();                            /* extern */
extern s8 data_02103e1c;

void func_0202ff64(void) {
    func_0202fc34(6);
    data_02103e1c = 0;
    func_020cc040();
loop_1:
    if (func_0202ff8c() != 0) {
        if (func_0202ff8c() != 7) {
            goto loop_1;
        }
    }
}
