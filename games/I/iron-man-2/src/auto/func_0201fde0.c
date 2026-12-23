/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020115f0();                         /* extern */

void func_0201fde0(void *arg0, s32 arg1, s32 arg2) {
    func_020115f0(arg0 + 0x94);
    M2C_FIELD(arg0, s32 *, 0x128) = arg2;
}
