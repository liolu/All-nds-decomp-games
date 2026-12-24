/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

M2C_UNK func_0206ae5c(); /* extern */
M2C_UNK func_0206b900();                     /* extern */

s32 func_020261d4(void *arg0, M2C_UNK arg1) {
    M2C_FIELD(arg0, s32 *, 0x1FC) = (s32) (((s32) (M2C_FIELD(arg0, s32 *, 0x1FC) + 1) % 7) + 1);
    func_0206ae5c(0, 0, 2, M2C_FIELD(arg0, s32 *, 0x1FC), 0x1F, 0);
    func_0206b900(arg1);
    return M2C_FIELD(arg0, s32 *, 0x1FC);
}
