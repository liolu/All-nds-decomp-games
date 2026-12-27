/* compiler: dsi/1.2 */
#include "m2c.h"

void *func_ov003_0228283c();                        /* extern */
void *func_ov003_02282e00();                        /* extern */
void *func_ov003_02282ecc();                        /* extern */
void *func_ov003_02282efc();                  /* extern */
M2C_UNK func_ov003_02282fbc();                /* extern */
M2C_UNK func_ov003_02283074();        /* extern */

void func_ov003_02282d68(void *arg0, s16 arg1) {
    void *temp_r0;
    void *var_r7;

    temp_r0 = func_ov003_0228283c();
    if (temp_r0 == NULL) {
        return;
    }
    if (M2C_FIELD(temp_r0, u8 *, 0x12DC) != 0) {
        return;
    }
    if ((M2C_FIELD(temp_r0, u8 *, 0x12DF) == 1) && (M2C_FIELD(arg0, u16 *, 0x3C) != 0)) {
        return;
    }
    var_r7 = func_ov003_02282efc(arg0 + 4);
    if (var_r7 == NULL) {
        var_r7 = func_ov003_02282e00();
    }
    if ((var_r7 == NULL) && (M2C_FIELD(temp_r0, s32 *, 0x12CC) == 1)) {
        var_r7 = func_ov003_02282ecc();
    }
    if (var_r7 == NULL) {
        return;
    }
    func_ov003_02283074(arg0, var_r7 + 0x10);
    M2C_FIELD(var_r7, s16 *, 2) = arg1;
    func_ov003_02282fbc(var_r7);
}
