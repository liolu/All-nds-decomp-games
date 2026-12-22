/* compiler: dsi/1.6sp1 */
#include "m2c.h"

extern s32 data_02106e80;

void func_02034238(void *arg0, s32 arg1) {
    M2C_UNK (*temp_r2)(s32);

    temp_r2 = M2C_FIELD(arg0, M2C_UNK(**)(s32), 0x18);
    if (temp_r2 != NULL) {
        temp_r2(arg1);
    }
    data_02106e80 = arg1;
}
