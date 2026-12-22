#include "m2c.h"

M2C_UNK func_02014c18();                      /* extern */
M2C_UNK func_02014db0();                            /* extern */

void func_02015758(void *arg0) {
    func_02014db0();
    if (M2C_FIELD(arg0, u16 *, 2) & 0x10) {
        return;
    }
    func_02014c18(arg0);
}
