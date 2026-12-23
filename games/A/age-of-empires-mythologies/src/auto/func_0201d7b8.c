/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 *func_0201f6d4();                            /* extern */
void *func_0201f948();                           /* extern */
s32 *func_02110b94();                    /* extern */

void *func_0201d7b8(s32 arg0, s32 arg1, s32 arg2) {
    s32 *temp_r0_2;
    s32 *temp_r0_3;
    void *temp_r0;

    temp_r0_3 = func_0201f6d4(arg1);
    if (temp_r0_3 == NULL) {
        return NULL;
    }
    temp_r0 = func_0201f948(*temp_r0_3);
    if (temp_r0 == NULL) {
        return NULL;
    }
    temp_r0_2 = func_02110b94(temp_r0, arg2);
    if (temp_r0_2 == NULL) {
        return NULL;
    }
    return temp_r0 + M2C_FIELD(temp_r0, s32 *, 0x18) + *temp_r0_2;
}
