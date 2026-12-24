/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0204d8bc();                 /* extern */

void func_02048e68(void *arg0) {
    func_0204d8bc(arg0, 1);
    if (M2C_FIELD(arg0, s8 *, 0x1D1) == -1) {
        M2C_FIELD(arg0, s8 *, 0x1D1) = 0xA;
    }
}
