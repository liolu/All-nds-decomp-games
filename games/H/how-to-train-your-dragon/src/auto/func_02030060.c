/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0202f090();                    /* extern */
M2C_UNK func_0202f0b0();                     /* extern */
s32 func_0202f984();                          /* extern */

void func_02030060(void *arg0, s8 arg1) {
    func_0202f0b0(func_0202f984(), arg1);
    func_0202f090(func_0202f984(arg0), 0);
    M2C_FIELD(arg0, s8 *, 0x474) = arg1;
}
