#include "m2c.h"

M2C_UNK func_02090fa0();                            /* extern */
M2C_UNK func_02091070();                            /* extern */

void func_02091ae8(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x220) = 1;
        func_02091070();
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x220) = 0;
    func_02090fa0();
}
