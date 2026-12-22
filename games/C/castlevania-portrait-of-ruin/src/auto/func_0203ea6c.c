/* compiler: 1.2/sp3 */
#include "m2c.h"

void *func_02011bd4();                              /* extern */
M2C_UNK func_02011c5c();                      /* extern */
M2C_UNK func_02011da0();                         /* extern */

void func_0203ea6c(void) {
    void *temp_r0;

    temp_r0 = func_02011bd4();
    if (temp_r0 == NULL) {
        return;
    }
    func_02011da0(M2C_FIELD(temp_r0, s32 *, 8));
    func_02011c5c(temp_r0);
}
