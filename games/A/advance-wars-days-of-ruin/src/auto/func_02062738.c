#include "m2c.h"

M2C_UNK func_0204861c();                            /* extern */
M2C_UNK func_02060a20();                      /* extern */
M2C_UNK func_02061c34();                      /* extern */
M2C_UNK func_020626d4();                            /* extern */

void func_02062738(void *arg0) {
    func_020626d4();
    func_02061c34(arg0);
    func_02060a20(arg0);
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        func_0204861c();
    }
    M2C_FIELD(arg0, s32 *, 4) = 0;
}
