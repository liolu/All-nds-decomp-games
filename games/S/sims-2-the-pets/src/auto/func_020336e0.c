/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02031b1c();             /* extern */
s32 func_0203d064();                /* extern */

void func_020336e0(void *arg0) {
    void *temp_r3;

    temp_r3 = M2C_FIELD(arg0, void **, 4);
    if ((s32) M2C_FIELD(temp_r3, s32 *, 0x1C) < 0x96) {
        return;
    }
    if (func_0203d064(temp_r3 + 0x24, M2C_FIELD(temp_r3, s32 *, 0x40), M2C_FIELD(temp_r3, s32 *, 0x44)) == 0) {
        return;
    }
    func_02031b1c(M2C_FIELD(arg0, void **, 4), 4);
}
