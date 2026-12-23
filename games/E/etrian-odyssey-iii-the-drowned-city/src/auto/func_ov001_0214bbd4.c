/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0204a6e8();                              /* extern */
s32 func_0204a7a0();                 /* extern */
M2C_UNK func_ov001_0215a29c(); /* extern */
M2C_UNK func_ov001_0215a4e4(); /* extern */

void func_ov001_0214bbd4(M2C_UNK arg0) {
    s8 temp_r0_2;
    void *temp_r0;

    temp_r0 = func_0204a6e8();
    if (func_0204a7a0(temp_r0 + 0x1E10, 0x20000) != 0) {
        func_ov001_0215a4e4(1, arg0, 6U, 0);
        return;
    }
    if (func_0204a7a0(temp_r0 + 0x1E10, 0x40000000) != 0) {
        func_ov001_0215a4e4(1, arg0, 7U, 0);
        return;
    }
    temp_r0_2 = M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x2000), s8 *, 4);
    if ((s32) temp_r0_2 >= 6) {
        func_ov001_0215a4e4(1, arg0, (u8) temp_r0_2, 0);
        return;
    }
    func_ov001_0215a29c(1, arg0, 0);
}
