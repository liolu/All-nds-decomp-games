/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0204e364();                /* extern */

void func_020895d8(void *arg0, s8 arg1) {
    func_0204e364(arg0 + 0xC, 0xFFFF, arg1);
    M2C_FIELD(arg0, s8 *, 7) = arg1;
}
