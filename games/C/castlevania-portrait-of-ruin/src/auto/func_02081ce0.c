/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov000_021d9288(); /* extern */

void func_02081ce0(M2C_UNK arg0, void *arg1, M2C_UNK arg2) {
    if (!(M2C_FIELD(arg1, s32 *, 0xAC) & 0x40000)) {
        return;
    }
    func_ov000_021d9288(arg0, arg1, arg2, 0, 1);
}
