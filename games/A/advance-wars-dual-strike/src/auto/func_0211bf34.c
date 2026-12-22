/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02111928();                /* extern */
s32 func_0211ad98();       /* extern */
void *func_0211aeb8();                              /* extern */
s32 func_0211aec8();                /* extern */
M2C_UNK func_0211b01c();            /* extern */

s32 func_0211bf34(M2C_UNK arg0) {
    s32 temp_r0;
    s32 var_r0;
    void *temp_r4;

    temp_r4 = func_0211aeb8();
    temp_r0 = func_0211ad98(2, 9, 0xA);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_02111928(M2C_FIELD(temp_r4, void **, 4) + 0xC, 4);
    if (M2C_FIELD(M2C_FIELD(temp_r4, void **, 4), s32 *, 0xC) == 0) {
        return 3;
    }
    func_0211b01c(0x10, arg0);
    var_r0 = func_0211aec8(0x10, 0);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
