/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200c430();                 /* extern */
void *func_02056074();                        /* extern */

void func_0205dc00(void *arg0) {
    void *temp_r0;

    if ((M2C_FIELD(arg0, u8 *, 0x98) != 0) && (M2C_FIELD(arg0, s32 *, 0x90) == 4)) {
        temp_r0 = func_02056074(arg0 + 0xDC);
        if (temp_r0 != NULL) {
            func_0200c430(temp_r0, (s16) (M2C_FIELD(temp_r0, s16 *, 0x16) + 0xBB8));
        }
    }
}
