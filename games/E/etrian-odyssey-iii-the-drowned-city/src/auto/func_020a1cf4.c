/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020850d0();                         /* extern */
void *func_020a1b88();                              /* extern */

void func_020a1cf4(void) {
    void *temp_r0;

    temp_r0 = func_020a1b88();
    if (temp_r0 == NULL) {
        return;
    }
    func_020850d0(M2C_FIELD(temp_r0, s16 *, 0xA));
}
