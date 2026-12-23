/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02033170();                 /* extern */

void func_020378a4(void *arg0) {
    func_02033170(arg0 + 4, M2C_FIELD(arg0, s32 *, 8));
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
}
