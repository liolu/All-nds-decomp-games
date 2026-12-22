#include "m2c.h"

M2C_UNK func_02021360();                /* extern */
void *func_02046050();                              /* extern */
s32 func_0208232c();                                /* extern */
s32 func_0208306c();                    /* extern */
extern void *data_020e5b18;
extern s32 data_020ec2f0;

void func_02009a08(void *arg0, u8 arg1) {
    s32 var_r0_5;
    void *var_r0;
    void *var_r0_2;
    void *var_r0_3;
    void *var_r0_4;

    M2C_FIELD(arg0, u8 *, 0xD0) = arg1;
    var_r0                      = data_020e5b18;
    if (var_r0 == NULL) {
        var_r0 = func_02046050();
    }
    if (M2C_FIELD(var_r0, u8 *, 0x12) != 0x22) {
        var_r0_2 = data_020e5b18;
        if (var_r0_2 == NULL) {
            var_r0_2 = func_02046050();
        }
        if (M2C_FIELD(var_r0_2, u8 *, 0x12) != 0x20) {
            var_r0_3 = data_020e5b18;
            if (var_r0_3 == NULL) {
                var_r0_3 = func_02046050();
            }
            if (M2C_FIELD(var_r0_3, u8 *, 0x12) != 0) {
                var_r0_4 = data_020e5b18;
                if (var_r0_4 == NULL) {
                    var_r0_4 = func_02046050();
                }
                if ((M2C_FIELD(var_r0_4, u8 *, 0x12) != 0x1B) && (M2C_FIELD(arg0, u8 *, 0xD0) == 0)) {
                    M2C_FIELD(arg0, s32 *, 0xC8) = 1;
                }
            }
        }
    }
    if (arg1 != 3) {
        return;
    }
    var_r0_5 = data_020ec2f0;
    if (var_r0_5 == 0) {
        var_r0_5 = func_0208232c();
    }
    func_02021360(func_0208306c(var_r0_5, 8), 1);
}
