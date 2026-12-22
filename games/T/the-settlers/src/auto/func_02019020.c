#include "m2c.h"

M2C_UNK func_020157c0();                         /* extern */
M2C_UNK func_020157e8();                /* extern */

void func_02019020(void *arg0) {
    func_020157c0(arg0 + 4);
    func_020157e8(arg0 + 4, 0);
    M2C_FIELD(arg0, s8 *, 0xA9) = 0;
}
