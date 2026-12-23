/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0202f828();                      /* extern */
s32 func_0202f8fc();                          /* extern */
s32 func_020b3914();                                /* extern */

void func_0202f800(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x9FC) = 0;
loop_1:
    func_0202f828(arg0);
    if (func_020b3914() != 0) {
        if (func_0202f8fc(arg0) == 0) {
            goto loop_1;
        }
    }
}
