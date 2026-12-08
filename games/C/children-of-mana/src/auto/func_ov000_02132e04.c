/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_ov000_02132b0c(void *, s32, s32);            /* extern */
M2C_UNK func_ov000_02132bf4(void *, s32, s32);            /* extern */

void func_ov000_02132e04(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x368) = 0;
    func_ov000_02132b0c(arg0, arg1, M2C_FIELD(arg0, s32 *, 8));
    func_ov000_02132bf4(arg0, arg1, M2C_FIELD(arg0, s32 *, 8));
    M2C_FIELD(arg0, s32 *, 8) = arg1;
}
