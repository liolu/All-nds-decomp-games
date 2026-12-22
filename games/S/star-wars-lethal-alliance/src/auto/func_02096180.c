#include "m2c.h"

void *func_020035cc();                  /* extern */
void *func_020963c4();                              /* extern */
M2C_UNK func_0209664c();             /* extern */
extern s32 data_020ec368;

void *func_02096180(M2C_UNK arg0, s16 arg1) {
    void *var_r4;

    var_r4 = func_020035cc(data_020ec368, 0x20);
    if (var_r4 != NULL) {
        var_r4 = func_020963c4();
    }
    M2C_FIELD(var_r4, s16 *, 6) = arg1;
    func_0209664c(var_r4, arg0);
    return var_r4;
}
