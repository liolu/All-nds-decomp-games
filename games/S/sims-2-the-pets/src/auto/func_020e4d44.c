/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020bdf7c();                          /* extern */

void func_020e4d44(void **arg0) {
    void *temp_r0;

    temp_r0 = *arg0;
    if (temp_r0 == NULL) {
        return;
    }
    func_020bdf7c(M2C_FIELD(temp_r0, u8 *, 0x3C));
}
