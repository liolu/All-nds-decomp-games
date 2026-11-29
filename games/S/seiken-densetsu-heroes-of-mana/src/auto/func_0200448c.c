/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0201167c(u8);                      /* extern */

void func_0200448c(void **arg0) {
    void *temp_r0;

    temp_r0 = *arg0;
    if (temp_r0 == NULL) {
        return;
    }
    func_0201167c(M2C_FIELD(temp_r0, u8 *, 0x3C));
}
