/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02087358();             /* extern */

void func_02083854(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x24);
    if ((temp_r1 != 0xC) && (temp_r1 != 0x16)) {
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x78) != 0) {
        return;
    }
    func_02087358(arg0, 1);
}
