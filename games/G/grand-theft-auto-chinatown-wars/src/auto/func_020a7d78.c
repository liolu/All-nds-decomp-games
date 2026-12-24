/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a1624();                    /* extern */
void *func_020a7e04();                           /* extern */

void func_020a7d78(s32 arg0, s32 arg1) {
    func_020a1624(arg0, M2C_FIELD(func_020a7e04(arg1), s32 *, 0x10));
}
