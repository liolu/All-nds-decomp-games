/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0202429c();                            /* extern */

void func_02024280(void *arg0) {
    func_0202429c();
    M2C_FIELD(arg0, u8 *, 0x48) = (u8) (1 | (M2C_FIELD(arg0, u8 *, 0x48) & ~3));
}
