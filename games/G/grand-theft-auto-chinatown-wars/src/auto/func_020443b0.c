/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01fff338();                            /* extern */
s16 func_0203f6d8();                                /* extern */

void func_020443b0(void *arg0) {
    func_01fff338();
    M2C_FIELD(arg0, s16 *, 0x84) = func_0203f6d8();
}
