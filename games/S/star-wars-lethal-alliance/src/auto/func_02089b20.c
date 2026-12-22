#include "m2c.h"

void *func_020035cc();                  /* extern */
void *func_02089b68();                              /* extern */
M2C_UNK func_02089c1c();             /* extern */
extern s32 data_020ec350;

void *func_02089b20(M2C_UNK arg0, s16 arg1) {
    void *var_r4;

    var_r4 = func_020035cc(data_020ec350, 0x2C);
    if (var_r4 != NULL) {
        var_r4 = func_02089b68();
    }
    M2C_FIELD(var_r4, s16 *, 6) = arg1;
    func_02089c1c(var_r4, arg0);
    return var_r4;
}
