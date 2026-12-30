#include "m2c.h"

M2C_UNK func_0202774c();                         /* extern */
M2C_UNK func_02027884();             /* extern */
M2C_UNK func_020278e0();             /* extern */

s32 func_ov025_021fdd44(void *arg0) {
    void *temp_r0;

    func_0202774c(arg0 + 0xC);
    temp_r0 = arg0 + 0xC;
    if (M2C_FIELD(arg0, s16 *, 0x2A8) == 0) {
        func_02027884(temp_r0, 0x2D);
    } else {
        func_02027884(temp_r0, 0x4C);
    }
    func_020278e0(arg0 + 0xC, 2);
    M2C_FIELD(arg0, s8 *, 0x43E) = 0;
    return 1;
}
