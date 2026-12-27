/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_0209a590();                /* extern */
s32 func_ov001_0209a5d0();           /* extern */
extern void *data_ov001_0217161c;

void func_ov001_020a0f54(void) {
    void *temp_r4;

    temp_r4 = data_ov001_0217161c;
    if ((temp_r4 != NULL) && (M2C_FIELD(temp_r4, s32 *, 0) != 0)) {
        if (M2C_FIELD(temp_r4, s32 *, 8) != 0) {
            return;
        }
        M2C_FIELD(temp_r4, s32 *, 4) = 0;
        if (func_ov001_0209a5d0(temp_r4 + 0xC, 2) != 0) {
            M2C_FIELD(temp_r4, s32 *, 4) = 1;
        }
        func_ov001_0209a590(temp_r4 + 0xC);
    }
}
