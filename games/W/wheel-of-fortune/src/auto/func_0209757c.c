/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0201cc88();                         /* extern */

void func_0209757c(void *arg0) {
    func_0201cc88(arg0 + 0x9C);
    if (M2C_FIELD(arg0, u8 *, 0x114) != 0) {
        M2C_FIELD(arg0, u8 *, 0x114) = 0U;
    }
}
