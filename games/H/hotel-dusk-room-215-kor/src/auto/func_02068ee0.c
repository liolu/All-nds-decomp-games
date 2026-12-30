#include "m2c.h"

M2C_UNK func_02004f08();                            /* extern */
M2C_UNK func_02068ec4();                      /* extern */

void func_02068ee0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        return;
    }
    func_02004f08();
    func_02068ec4(arg0);
}
