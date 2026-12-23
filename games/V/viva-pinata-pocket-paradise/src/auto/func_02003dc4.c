/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004184();                 /* extern */
M2C_UNK func_020041d4();                      /* extern */
M2C_UNK func_02083040();                      /* extern */

void *func_02003dc4(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    void *var_r1;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x24);
    if (temp_r0 != 0) {
        func_02004184(temp_r0 + 4, arg0 + 0x20);
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x1C);
    if (temp_r0_2 != 0) {
        func_02004184(temp_r0_2 + 4, arg0 + 0x18);
    }
    var_r1 = M2C_FIELD(arg0, void **, 4);
    if (var_r1 != NULL) {
        do {
            M2C_FIELD(var_r1, s32 *, 4) = 0;
            var_r1                      = M2C_FIELD(var_r1, void **, 0);
        } while (var_r1 != NULL);
    }
    func_020041d4(arg0 + 4);
    func_020041d4(arg0 + 4);
    func_02083040(arg0);
    return arg0;
}
