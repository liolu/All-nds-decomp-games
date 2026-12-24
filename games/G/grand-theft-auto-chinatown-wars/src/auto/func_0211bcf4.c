/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02143468();
s32 func_0211107c();
extern M2C_UNK data_0216ee3c;
extern M2C_UNK data_0216ee60;
extern M2C_UNK data_0216ee64;
extern M2C_UNK data_021f2c90;

void func_0211bcf4(s32 *arg0, s32 arg1) {
    s32 sp0[5];
    s32 *var_r5;

    var_r5 = arg0;
    if (var_r5 == NULL) {
        var_r5 = M2C_FIELD(&data_021f2c90, s32 **, 4);
    }
    if (var_r5 == NULL) {
        func_02143468((s32) &data_0216ee60, (s32) &data_0216ee64, (s32) &data_0216ee3c, 0x150);
    }
    (*(s32 *) sp0) = arg1;
    func_0211107c(*var_r5, (s32) sp0);
}
