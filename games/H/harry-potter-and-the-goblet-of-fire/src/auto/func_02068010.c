/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_020193ec();                         /* extern */
M2C_UNK func_02060be0();                 /* extern */

void func_02068010(void *arg0, s32 arg1) {
    func_020193ec(M2C_FIELD(arg0, s32 *, 0x48));
    func_02060be0(arg0, arg1);
}
