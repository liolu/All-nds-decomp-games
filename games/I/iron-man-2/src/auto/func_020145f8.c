/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02014088();                         /* extern */

void func_020145f8(void *arg0, s8 arg1) {
    func_02014088(arg0 + 0x1A4);
    M2C_FIELD(arg0, s8 *, 0x66C) = arg1;
}
