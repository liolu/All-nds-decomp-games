#include "m2c.h"

M2C_UNK func_02004f18();                            /* extern */
M2C_UNK func_02068764();                      /* extern */

void func_02068780(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        return;
    }
    func_02004f18();
    func_02068764(arg0);
}
