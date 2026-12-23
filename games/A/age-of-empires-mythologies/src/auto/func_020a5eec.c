/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a5f10();                      /* extern */
M2C_UNK func_020a6054();                      /* extern */
M2C_UNK func_020a6070();                            /* extern */

void func_020a5eec(void *arg0) {
    func_020a6070();
    func_020a6054(arg0);
    func_020a5f10(arg0 + 0xE1C);
    M2C_FIELD(arg0, s32 *, 0xE10) = 0xD;
}
