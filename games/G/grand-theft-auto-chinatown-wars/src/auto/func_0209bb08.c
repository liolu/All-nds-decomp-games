/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0209bb08(s32 arg0, s32 arg1) {
    s32 temp_r4;
    s32 temp_r5;
    void **temp_r0;

    temp_r4 = arg1 * 4;
    temp_r5 = arg0 + 0x698;
    temp_r0 = *(s32 *) ((s8 *) temp_r5 + temp_r4);
    if (temp_r0 != NULL) {
        if (temp_r0 != NULL) {
            M2C_FIELD(*temp_r0, M2C_UNK (**)(), 4)(temp_r0);
        }
        *(s32 *) ((s8 *) temp_r5 + temp_r4) = 0;
    }
}
