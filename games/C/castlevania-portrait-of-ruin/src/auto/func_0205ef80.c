/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0205efdc();                 /* extern */

void func_0205ef80(void *arg0, s32 arg1) {
    s32 var_r4;
    void *temp_r0;

    var_r4 = arg1;
    if (arg0 == NULL) {
        return;
    }
    if ((s32) M2C_FIELD(arg0, s8 *, 0x6A) < 0) {
        return;
    }
    if (var_r4 < 0) {
        var_r4                         = 0;
        M2C_FIELD(arg0, void **, 0x5C) = NULL;
    }
    temp_r0 = M2C_FIELD(arg0, void **, 0x5C);
    if (temp_r0 != NULL) {
        func_0205efdc(temp_r0, var_r4);
    }
    func_0205efdc(arg0, var_r4);
}
