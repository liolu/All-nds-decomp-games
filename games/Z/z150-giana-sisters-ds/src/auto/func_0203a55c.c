/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0202b964();                         /* extern */

void func_0203a55c(void *arg0, s8 arg1) {
    func_0202b964(arg0 + 4);
    M2C_FIELD(arg0, s8 *, 0xC) = arg1;
}
