/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02113678();                          /* extern */

void func_0210900c(void **arg0) {
    void *temp_r0;

    temp_r0 = *arg0;
    if (temp_r0 == NULL) {
        return;
    }
    func_02113678(M2C_FIELD(temp_r0, u8 *, 0x3C));
}
