/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0203ae9c();                      /* extern */

void func_02039260(void *arg0) {
    s32 *temp_r1;

    if (arg0 == NULL) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x130) != 0) {
        func_0203ae9c(arg0 + 0x12C);
    }
    temp_r1 = M2C_FIELD(arg0, s32 **, 0x120);
    if (temp_r1 != NULL) {
        *temp_r1                       = 0;
        M2C_FIELD(arg0, s32 **, 0x120) = NULL;
    }
}
