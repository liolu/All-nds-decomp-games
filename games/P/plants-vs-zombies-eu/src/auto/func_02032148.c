/* compiler: dsi/1.6sp1 */
#include "m2c.h"

M2C_UNK func_0202f8e0();                            /* extern */

void func_02032148(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x128);
    if (temp_r1 == 0) {
        return;
    }
    temp_r1_2                     = temp_r1 - 1;
    M2C_FIELD(arg0, s32 *, 0x128) = temp_r1_2;
    if (temp_r1_2 != 0) {
        return;
    }
    func_0202f8e0();
}
