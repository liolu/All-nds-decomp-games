/* compiler: dsi/1.2 */
#include "m2c.h"

void *func_ov001_02109d48();                      /* extern */
M2C_UNK func_ov001_0210ba28();                    /* extern */

void func_ov001_02074d88(void *arg0) {
    void *temp_r0;

    temp_r0 = func_ov001_02109d48(M2C_FIELD(arg0, u8 *, 0x19));
    if ((((u32) (M2C_FIELD(temp_r0, s32 *, 0x28) << 0x1B) >> 0x1B) == 0x15) &&
        (M2C_FIELD(temp_r0, u8 *, 0x24) == M2C_FIELD(arg0, u8 *, 0x16))) {
        func_ov001_0210ba28(M2C_FIELD(arg0, u8 *, 0x19));
    }
}
