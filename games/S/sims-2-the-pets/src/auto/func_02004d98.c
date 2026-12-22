/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02072d9c();               /* extern */

void func_02004d98(void *arg0) {
    s32 var_r1;
    s32 var_r2;
    void *temp_r2;

    temp_r2 = M2C_FIELD(arg0, void **, 0x1C);
    if (temp_r2 == NULL) {
        return;
    }
    if (M2C_FIELD(temp_r2, s32 *, 4) & 8) {
        var_r2 = 0;
    } else {
        var_r2 = M2C_FIELD(temp_r2, s32 *, 0x14);
    }
    if (M2C_FIELD(arg0, s32 *, 4) & 8) {
        var_r1 = 0;
    } else {
        var_r1 = M2C_FIELD(arg0, s32 *, 0x14);
    }
    func_02072d9c(M2C_FIELD(arg0, s32 *, 0x24), var_r1, var_r2);
}
