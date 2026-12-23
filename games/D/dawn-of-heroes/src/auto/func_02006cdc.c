/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02006c24();          /* extern */

void func_02006cdc(void *arg0, s16 arg1) {
    s16 sp0;

    sp0 = arg1;
    func_02006c24(arg0, &sp0, 1);
    if (arg1 == 0xFFFE) {
        M2C_FIELD(arg0, s16 *, 0xA8) = (s16) (M2C_FIELD(arg0, s16 *, 0xA8) + 1);
    }
}
