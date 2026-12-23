/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201cfa4();                 /* extern */
M2C_UNK func_02025adc();                 /* extern */

void func_02025dd8(void *arg0, s32 arg1, s32 arg2) {
    func_02025adc(arg0, 0x108);
    func_0201cfa4(arg0, arg1);
    if (arg2 != 0) {
        M2C_FIELD(arg0, s32 *, 0x130) = 0;
        M2C_FIELD(arg0, s16 *, 0x134) = 0;
    }
}
