/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02070998();            /* extern */
M2C_UNK func_020709a0();            /* extern */
M2C_UNK func_02070a0c();                            /* extern */

void func_02070960(void *arg0) {
    func_02070a0c();
    M2C_FIELD(arg0, s8 *, 0x6A)  = 0;
    M2C_FIELD(arg0, s8 *, 0x6B)  = 0;
    M2C_FIELD(arg0, s16 *, 0x68) = 0;
    M2C_FIELD(arg0, s8 *, 0x6C)  = 1;
    func_020709a0(arg0, 0, 0);
    func_02070998(arg0, 0, 0);
}
