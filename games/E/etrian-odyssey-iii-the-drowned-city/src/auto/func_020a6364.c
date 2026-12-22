/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020a5e38();                            /* extern */
M2C_UNK func_020a62e0();                            /* extern */
void *func_020a9314();                           /* extern */

void func_020a6364(void) {
    s32 var_r5;
    void *temp_r0;

    func_020a5e38();
    func_020a62e0();
    var_r5 = 0;
    do {
        temp_r0                         = func_020a9314(var_r5);
        M2C_FIELD(temp_r0, s32 *, 4)    = 0;
        M2C_FIELD(temp_r0, s32 *, 8)    = 0;
        M2C_FIELD(temp_r0, s32 *, 0xC)  = 0;
        M2C_FIELD(temp_r0, s32 *, 0x10) = 0;
        M2C_FIELD(temp_r0, s8 *, 0x18)  = 0;
        var_r5 += 1;
        M2C_FIELD(temp_r0, s32 *, 0x14) = 0;
    } while (var_r5 < 3);
}
