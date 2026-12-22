#include "m2c.h"

s32 func_0208232c();                                /* extern */
M2C_UNK func_02082d58();           /* extern */
extern s32 data_020ec2f0;

void func_02041af0(void *arg0) {
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 0x3C);
    if ((temp_r0 != NULL) && ((u8) M2C_FIELD(temp_r0, s32 *, 0x13C) == 2)) {
        var_r0 = data_020ec2f0;
        if (var_r0 == 0) {
            var_r0 = func_0208232c();
        }
        func_02082d58(var_r0, M2C_FIELD(arg0, s32 *, 0x1C), 0);
    }
    var_r0_2 = data_020ec2f0;
    if (var_r0_2 == 0) {
        var_r0_2 = func_0208232c();
    }
    func_02082d58(var_r0_2, M2C_FIELD(arg0, s32 *, 0x24), 0);
    var_r0_3 = data_020ec2f0;
    if (var_r0_3 == 0) {
        var_r0_3 = func_0208232c();
    }
    func_02082d58(var_r0_3, M2C_FIELD(arg0, s32 *, 0x2C), 0);
}
