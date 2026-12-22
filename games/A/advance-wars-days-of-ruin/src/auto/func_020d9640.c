#include "m2c.h"

M2C_UNK func_ov009_022241dc();                      /* extern */

void func_020d9640(void *arg0) {
    if (!(M2C_FIELD(arg0, u16 *, 0x48) & 1)) {
        return;
    }
    func_ov009_022241dc();
}
