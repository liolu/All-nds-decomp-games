/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020047d0();                 /* extern */

void func_02004880(void *arg0) {
    s32 var_r1;
    void *temp_r2;

    temp_r2 = M2C_FIELD(arg0, void **, 0x1C);
    if (M2C_FIELD(temp_r2, s32 *, 4) & 8) {
        var_r1 = 0;
    } else {
        var_r1 = M2C_FIELD(temp_r2, s32 *, 0x14);
    }
    func_020047d0(arg0, var_r1);
}
