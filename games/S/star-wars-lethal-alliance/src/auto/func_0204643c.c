#include "m2c.h"

M2C_UNK func_0204626c();                            /* extern */
s32 func_02082324();                                /* extern */
M2C_UNK func_0208232c();                            /* extern */
M2C_UNK func_02082684(); /* extern */
M2C_UNK func_02082c9c();                            /* extern */
extern s32 data_020ec2f0;
extern s32 data_020ec2f8;

void func_0204643c(void) {
    s32 var_r0;

    func_0204626c();
    var_r0 = data_020ec2f8;
    if (var_r0 == 0) {
        var_r0 = func_02082324();
    }
    func_02082684(var_r0, 0xA, -1, -1);
    if (data_020ec2f0 == 0) {
        func_0208232c();
    }
    func_02082c9c();
}
