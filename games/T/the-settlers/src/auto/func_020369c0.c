#include "m2c.h"

M2C_UNK func_020178f4();  /* extern */
void *func_02017984();       /* extern */
void *func_02022840();                       /* extern */
M2C_UNK func_02036f64();                      /* extern */

void *func_020369c0(void *arg0, M2C_UNK arg1, void *arg2, void *arg3, u16 arg4) {
    s16 var_r2;
    void *var_r0;

    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, void **, 0) = NULL;
    var_r0                      = func_02022840(0x38);
    if (var_r0 != NULL) {
        var_r0 = func_02017984(var_r0, arg1, arg2);
    }
    M2C_FIELD(arg0, void **, 0) = var_r0;
    func_020178f4(arg0 + 4, (s16) (M2C_FIELD(arg3, s16 *, 4) - M2C_FIELD(arg2, s16 *, 0)),
                  (s16) (M2C_FIELD(arg3, s16 *, 6) - M2C_FIELD(arg2, s16 *, 2)), M2C_FIELD(arg3, s16 *, 8),
                  (s32) M2C_FIELD(arg3, s16 *, 0xA));
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 0x10) != 0) {
        var_r2 = 1;
    } else {
        var_r2 = 0;
    }
    M2C_FIELD(arg0, s16 *, 0x14) = var_r2;
    if (arg4 == 0xFFFF) {
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
    } else {
        func_02036f64(arg0);
    }
    return arg0;
}
