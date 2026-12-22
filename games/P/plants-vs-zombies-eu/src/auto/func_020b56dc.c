/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0200d02c();                     /* extern */

void func_020b56dc(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x28) == 0) {
        return;
    }
    func_0200d02c(0);
    M2C_FIELD(arg0, u8 *, 0x28) = 0U;
}
