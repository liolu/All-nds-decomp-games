/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02110fac();                  /* extern */
s32 func_02111550();                             /* extern */
M2C_UNK func_0211bc90();                  /* extern */
M2C_UNK func_0211bcdc();                            /* extern */
M2C_UNK func_0211bcf4();                  /* extern */
M2C_UNK func_02143468(); /* extern */
extern M2C_UNK data_0216ee44;
extern M2C_UNK data_0216ee60;
extern M2C_UNK data_0216ee64;
extern M2C_UNK data_021f2c90;

void func_0211b958(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp0[5];
    s32 *var_r5;

    var_r5 = arg0;
    if (var_r5 == NULL) {
        var_r5 = M2C_FIELD(&data_021f2c90, s32 **, 4);
    }
    if (var_r5 == NULL) {
        func_02143468(&data_0216ee60, &data_0216ee64, &data_0216ee44, 0x75);
    }
    (*(s32 *) sp0)            = func_02111550(arg1);
    M2C_FIELD(sp0, s32 *, 12) = 0;
    M2C_FIELD(sp0, s32 *, 8)  = 1;
    M2C_FIELD(sp0, s32 *, 4)  = arg2;
    func_0211bc90(sp0, arg3);
    func_02110fac(*var_r5, sp0);
    func_0211bcf4(var_r5, arg1);
    func_0211bcdc();
}
