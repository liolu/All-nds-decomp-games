/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020286e8();                            /* extern */

void func_02028740(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
    func_020286e8();
}
