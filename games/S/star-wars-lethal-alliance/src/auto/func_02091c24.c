#include "m2c.h"

s32 func_020035cc();                    /* extern */
M2C_UNK func_0208d0bc();                            /* extern */
M2C_UNK func_0208dd2c();                            /* extern */
M2C_UNK func_0208f1fc();                            /* extern */
s32 func_0209431c();                    /* extern */
extern s32 data_020ec350;
extern M2C_UNK data_020ec648;

void func_02091c24(void) {
    s32 var_r0;
    s32 var_r0_2;

    func_0208d0bc();
    func_0208f1fc();
    func_0208dd2c();
    var_r0 = func_020035cc(data_020ec350, 0x20);
    if (var_r0 != 0) {
        var_r0 = func_0209431c(var_r0, 0);
    }
    M2C_FIELD(&data_020ec648, s32 *, 0) = var_r0;
    var_r0_2                            = func_020035cc(data_020ec350, 0x20);
    if (var_r0_2 != 0) {
        var_r0_2 = func_0209431c(var_r0_2, 1);
    }
    M2C_FIELD(&data_020ec648, s32 *, 4) = var_r0_2;
}
