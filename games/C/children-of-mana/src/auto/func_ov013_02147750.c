/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_ov013_021476c8(void *, s32, s32);            /* extern */
M2C_UNK func_ov013_021476fc(void *, s32, s32);            /* extern */

void func_ov013_02147750(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x428) = 0;
    func_ov013_021476c8(arg0, arg1, M2C_FIELD(arg0, s32 *, 4));
    func_ov013_021476fc(arg0, arg1, M2C_FIELD(arg0, s32 *, 4));
    M2C_FIELD(arg0, s32 *, 4) = arg1;
}
