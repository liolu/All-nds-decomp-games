#include "m2c.h"

void **func_0201dd90();                             /* extern */
M2C_UNK func_0206f518(void *, M2C_UNK);             /* extern */
void **func_020997e0(s32);                          /* extern */

void func_0206f024(void *arg0) {
    void **temp_r0;
    void **var_r0;

    func_0206f518(arg0, 1);
    if (M2C_FIELD(arg0, void ***, 0x168) == NULL) {
        var_r0 = func_020997e0(0x29E8);
        if (var_r0 != NULL) {
            var_r0 = func_0201dd90();
        }
        M2C_FIELD(arg0, void ***, 0x168) = var_r0;
    }
    temp_r0 = M2C_FIELD(arg0, void ***, 0x168);
    if (temp_r0 == NULL) {
        return;
    }
    M2C_FIELD(*temp_r0, M2C_UNK(**)(), 8)(temp_r0);
}
