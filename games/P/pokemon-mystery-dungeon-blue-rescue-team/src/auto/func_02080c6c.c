/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020770cc();                /* extern */
s32 func_0207f984();       /* extern */
void *func_0207faa4();                              /* extern */
s32 func_0207fb2c();                /* extern */
M2C_UNK func_0207fc58();            /* extern */

s32 func_02080c6c(M2C_UNK arg0) {
    s32 temp_r0;
    s32 var_r0;
    void *temp_r4;

    temp_r4 = func_0207faa4();
    temp_r0 = func_0207f984(2, 9, 0xA);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_020770cc(M2C_FIELD(temp_r4, void **, 4) + 0xC, 4);
    if (M2C_FIELD(M2C_FIELD(temp_r4, void **, 4), s32 *, 0xC) == 0) {
        return 3;
    }
    func_0207fc58(0x10, arg0);
    var_r0 = func_0207fb2c(0x10, 0);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
