/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov003_0225f15c();       /* extern */
M2C_UNK func_ov003_0225f2e8();                /* extern */
M2C_UNK func_ov003_0225f378();                /* extern */

void func_ov003_0225f3b8(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x10) == 0) {
        return;
    }
    func_ov003_0225f15c(arg0, 0);
    func_ov003_0225f2e8(arg0);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x1C) > 0) {
        func_ov003_0225f378(arg0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
        return;
    }
    M2C_FIELD(arg0, M2C_UNK(**)(void *, M2C_UNK, M2C_UNK, s32), 0x58)(arg0, 2, 0, M2C_FIELD(arg0, s32 *, 0x5C));
}
