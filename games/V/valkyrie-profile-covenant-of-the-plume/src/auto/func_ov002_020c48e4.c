#include "m2c.h"

M2C_UNK func_ov002_020cd3a4(); /* extern */

void func_ov002_020c48e4(M2C_UNK arg0, void *arg1) {
    if (arg1 == NULL) {
        return;
    }
    func_ov002_020cd3a4(arg0, M2C_FIELD(arg1, u16 *, 0), 0);
    func_ov002_020cd3a4(arg0, M2C_FIELD(arg1, u16 *, 2), 0);
}
