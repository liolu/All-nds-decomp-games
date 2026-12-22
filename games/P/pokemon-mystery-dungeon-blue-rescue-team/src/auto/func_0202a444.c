/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_02018dc4();           /* extern */
M2C_UNK func_02021f80();       /* extern */
M2C_UNK func_02022170();                         /* extern */
s32 func_02022188();                /* extern */
M2C_UNK func_02029c08();                            /* extern */
M2C_UNK func_02029c14();                            /* extern */

s32 func_0202a444(void) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r0 = func_02022188(0x800, 5);
    func_02021f80(temp_r0, 0xFF, 4);
    func_02029c14();
    temp_r4 = func_02018dc4(0x1F, temp_r0, 0x800);
    func_02029c08();
    func_02022170(temp_r0);
    if (temp_r4 != 0) {
        return 2;
    }
    return 0;
}
