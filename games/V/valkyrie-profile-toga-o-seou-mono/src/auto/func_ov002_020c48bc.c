#include "m2c.h"

M2C_UNK func_ov002_020cd37c(); /* extern */

void func_ov002_020c48bc(M2C_UNK arg0, void *arg1) {
    if (arg1 == NULL) {
        return;
    }
    func_ov002_020cd37c(arg0, M2C_FIELD(arg1, u16 *, 0), 0);
    func_ov002_020cd37c(arg0, M2C_FIELD(arg1, u16 *, 2), 0);
}
