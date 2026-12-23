/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0204a6e8();                              /* extern */
M2C_UNK func_0204a7b4();             /* extern */
M2C_UNK func_0204a7c4();                    /* extern */

void func_ov001_0214bb74(void) {
    s8 temp_r0_2;
    void *temp_r0;

    temp_r0 = func_0204a6e8();
    func_0204a7c4(temp_r0 + 0x1E10, 0x40020000);
    temp_r0_2 = M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x2000), s8 *, 4);
    if (temp_r0_2 == 6) {
        func_0204a7b4(temp_r0 + 0x1E10, 0x20000);
        return;
    }
    if ((s32) temp_r0_2 <= 6) {
        return;
    }
    func_0204a7b4(temp_r0 + 0x1E10, 0x40000000);
}
