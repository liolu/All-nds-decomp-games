/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02070cd4();                  /* extern */

void func_02070a0c(void *arg0) {
    func_02070cd4(arg0, M2C_FIELD(arg0, s8 *, 0x6A));
    M2C_FIELD(arg0, s8 *, 0x6A)  = 0;
    M2C_FIELD(arg0, s8 *, 0x6B)  = 0;
    M2C_FIELD(arg0, s16 *, 0x68) = 0;
}
