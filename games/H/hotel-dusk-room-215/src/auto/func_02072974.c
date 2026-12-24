#include "m2c.h"

M2C_UNK func_0206c754();                            /* extern */
M2C_UNK func_0206d5f4();                      /* extern */

void func_02072974(void *arg0) {
    func_0206c754();
    if (M2C_FIELD(arg0, u8 *, 0x9D0) != 0) {
        return;
    }
    func_0206d5f4(arg0);
}
