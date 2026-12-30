#include "m2c.h"

M2C_UNK func_0206cbd0();                            /* extern */
M2C_UNK func_0206da70();                      /* extern */

void func_02072df0(void *arg0) {
    func_0206cbd0();
    if (M2C_FIELD(arg0, u8 *, 0x9D0) != 0) {
        return;
    }
    func_0206da70(arg0);
}
