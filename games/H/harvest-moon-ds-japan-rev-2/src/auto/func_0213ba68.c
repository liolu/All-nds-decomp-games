/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_021444fc();                          /* extern */

void func_0213ba68(void **arg0) {
    void *temp_r0;

    temp_r0 = *arg0;
    if (temp_r0 == NULL) {
        return;
    }
    func_021444fc(M2C_FIELD(temp_r0, u8 *, 0x3C));
}
