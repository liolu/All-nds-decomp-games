/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void **func_0203d6b4();                             /* extern */

void func_0203f4b8(void) {
    s32 sp0;
    void **temp_r0;

    temp_r0 = func_0203d6b4();
    if (temp_r0 != NULL) {
        sp0 = 0;
        M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32 *), 0x24)(temp_r0, &sp0);
    }
}
