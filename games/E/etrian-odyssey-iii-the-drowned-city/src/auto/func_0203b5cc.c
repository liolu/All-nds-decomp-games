/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0203ae9c();                      /* extern */

void func_0203b5cc(void *arg0) {
    s32 *temp_r1;
    s32 var_r6;

    if (M2C_FIELD(arg0, s32 *, 0x140) == 0) {
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x245) != 0) {
        var_r6 = 0;
        do {
            func_0203ae9c(arg0 + 0x144 + (var_r6 * 4));
            var_r6 += 1;
        } while (var_r6 < 0x40);
    }
    temp_r1 = M2C_FIELD(arg0, s32 **, 0x138);
    if (temp_r1 != NULL) {
        *temp_r1                       = 0;
        M2C_FIELD(arg0, s32 **, 0x138) = NULL;
    }
    M2C_FIELD(arg0, s32 *, 0x140) = 0;
}
