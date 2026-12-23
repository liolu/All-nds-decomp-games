/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02014364();                      /* extern */

void func_0204f968(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x118) = arg1;
    if (arg1 == 0) {
        func_02014364(arg0 + 0x54);
    }
}
