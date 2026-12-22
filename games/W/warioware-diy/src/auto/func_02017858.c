/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02093934();                                /* extern */
M2C_UNK func_0209bc68();                         /* extern */

void func_02017858(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0xC) == arg1) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xC) = arg1;
    if (func_02093934() != 0) {
        return;
    }
    func_0209bc68(arg1);
}
