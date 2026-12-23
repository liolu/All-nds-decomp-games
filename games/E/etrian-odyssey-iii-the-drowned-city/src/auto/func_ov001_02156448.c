/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02031788();                    /* extern */
void *func_0204a6e8();                              /* extern */
s32 func_0204a7a0();                    /* extern */
M2C_UNK func_0204a7c4();             /* extern */

void func_ov001_02156448(void) {
    void *temp_r0;

    temp_r0 = func_0204a6e8();
    if (func_0204a7a0(temp_r0 + 0x1E10, 0x40) == 0) {
        return;
    }
    func_02031788(M2C_FIELD(temp_r0, s32 *, 0x37B4), M2C_FIELD(temp_r0, s32 *, 0x37B8));
    func_0204a7c4(temp_r0 + 0x1E10, 0x60);
}
