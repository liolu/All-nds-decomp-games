/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02020c9c();            /* extern */

void func_0200cbf0(void *arg0, M2C_UNK arg1) {
    u16 temp_r3;

    temp_r3                     = M2C_FIELD(arg0, u16 *, 0xC);
    M2C_FIELD(arg0, u16 *, 0xC) = (u16) (temp_r3 + 1);
    if (temp_r3 != 0x258) {
        return;
    }
    func_02020c9c(arg1, 0);
}
