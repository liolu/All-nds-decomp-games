/* compiler: 2.0/sp1p5 -O1,p */
#include "m2c.h"

M2C_UNK func_0200b968();                         /* extern */
M2C_UNK func_0203c898();                         /* extern */

void func_02044d98(void *arg0) {
    s32 var_r4;
    void *temp_r0;

    func_0200b968(M2C_FIELD(arg0, s32 *, 0x54));
    var_r4 = 0;
    do {
        temp_r0 = M2C_FIELD((arg0 + (var_r4 * 4)), void **, 0x60);
        if (temp_r0 != NULL) {
            func_0203c898(M2C_FIELD(temp_r0, s32 *, 8));
            func_0203c898(M2C_FIELD((arg0 + (var_r4 * 4)), s32 *, 0x60));
        }
        var_r4 += 1;
    } while (var_r4 < 4);
}
