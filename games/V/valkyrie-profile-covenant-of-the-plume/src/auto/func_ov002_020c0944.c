#include "m2c.h"

M2C_UNK func_ov002_020c19a4();                      /* extern */
M2C_UNK func_ov002_020c1c28();                      /* extern */

void func_ov002_020c0944(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x51) == 4) {
        func_ov002_020c1c28(arg0);
        return;
    }
    func_ov002_020c19a4(arg0);
}
