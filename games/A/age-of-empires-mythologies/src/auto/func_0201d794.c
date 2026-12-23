/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 *func_0201f6d4();                            /* extern */
void *func_0201f948();                           /* extern */

void *func_0201d794(s32 arg0, s32 arg1) {
    s32 *temp_r0_2;
    void *temp_r0;

    temp_r0_2 = func_0201f6d4(arg1);
    if (temp_r0_2 == NULL) {
        return NULL;
    }
    temp_r0 = func_0201f948(*temp_r0_2);
    if (temp_r0 == NULL) {
        return NULL;
    }
    return temp_r0 + M2C_FIELD(temp_r0, s32 *, 0x18);
}
