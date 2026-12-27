/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_02068a54();                   /* extern */

void func_ov001_02068d34(void *arg0) {
    void *temp_r1;

    temp_r1 = M2C_FIELD(arg0, void **, 0);
    if (temp_r1 == NULL) {
        return;
    }
    M2C_FIELD(temp_r1, s16 *, 0x5C)                    = 1;
    M2C_FIELD(arg0, s32 *, 8)                          = func_ov001_02068a54(0);
    M2C_FIELD(arg0, s16 *, 0xC)                        = 0x1E;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 0xC) = 0x3000;
}
