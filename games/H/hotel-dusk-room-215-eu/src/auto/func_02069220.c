#include "m2c.h"

M2C_UNK func_02004fc4();                            /* extern */
M2C_UNK func_02069204();                      /* extern */

void func_02069220(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        return;
    }
    func_02004fc4();
    func_02069204(arg0);
}
