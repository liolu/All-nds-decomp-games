/* compiler: 1.2/sp3 */
#include "m2c.h"

void *func_020108b0();                           /* extern */
M2C_UNK func_0201e000();                    /* extern */

void func_0201dfd8(void *arg0) {
    void *temp_r0;

    temp_r0 = func_020108b0(M2C_FIELD(arg0, s16 *, 0x6C));
    if (temp_r0 == NULL) {
        return;
    }
    func_0201e000(M2C_FIELD(temp_r0, s32 *, 8), M2C_FIELD(arg0, s16 *, 0x88));
}
