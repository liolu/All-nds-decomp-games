/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02024988();                      /* extern */
M2C_UNK func_02025c0c();                      /* extern */
M2C_UNK func_02053590();                         /* extern */
M2C_UNK func_020537c8();                         /* extern */

void func_02026098(void *arg0) {
    s32 temp_r4;

    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    temp_r4                     = M2C_FIELD(arg0, s32 *, 0x68);
    if ((temp_r4 != 0) && (temp_r4 != 0)) {
        func_02053590(temp_r4);
        func_020537c8(temp_r4);
    }
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    func_02025c0c(arg0);
    func_02024988(arg0);
}
