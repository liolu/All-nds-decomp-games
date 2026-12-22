/* compiler: dsi/1.1 */
#include "m2c.h"

void *func_0202fe94();                           /* extern */

void *func_0202e9c8(s32 arg0) {
    void *temp_r0;
    void *var_r0;

    temp_r0 = func_0202fe94(arg0 + 0x34);
    if (temp_r0 != NULL) {
        if (((u32) (M2C_FIELD(temp_r0, s32 *, 0x20) << 0x1F) >> 0x1F) == 0) {
            var_r0 = temp_r0 + 0x21;
        } else {
            var_r0 = M2C_FIELD(temp_r0, void **, 0x28);
        }
        return var_r0;
    }
    return NULL;
}
