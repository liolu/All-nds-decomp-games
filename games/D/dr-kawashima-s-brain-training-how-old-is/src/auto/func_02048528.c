/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02048c78();                     /* extern */
M2C_UNK func_02048d1c();                 /* extern */

void func_02048528(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r5;

    if (M2C_FIELD(arg0, u8 *, 0x7B0) == 0) {
        return;
    }
    temp_r5 = (arg2 * 0x18) + ((arg1 * 0xD8) + (s32) arg0);
    if (func_02048c78(arg0 + 0x798, temp_r5) != 0) {
        return;
    }
    func_02048d1c(arg0 + 0x798, temp_r5);
    M2C_FIELD(arg0, u8 *, 0x7B0) = 0U;
}
