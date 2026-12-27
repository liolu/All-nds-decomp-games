#include "m2c.h"

M2C_UNK func_02031fb4(); /* extern */
M2C_UNK func_020320a0();                      /* extern */
M2C_UNK func_020321f8();                            /* extern */
M2C_UNK func_02032424(); /* extern */
M2C_UNK func_02032470();                      /* extern */
s32 func_0203ebd4();              /* extern */
s32 func_0203ec04();                     /* extern */
s32 func_020acaec();                             /* extern */
extern M2C_UNK data_0217db80;
extern M2C_UNK data_0217db84;

void func_0203eaec(void *arg0) {
    s32 spC;
    s32 var_r7;
    s32 var_r8;
    s32 var_r9;

    var_r7 = 0;
    func_020321f8();
    M2C_FIELD(arg0, s32 *, 0xA0F0) = 0;
    var_r8                         = 2;
    var_r9                         = 8;
    do {
        if (func_020acaec(var_r8) != 0) {
            func_02032424(arg0, 0x30, var_r9, func_0203ebd4(arg0, var_r8, &spC), 0, 0, spC);
            func_02031fb4(arg0, 3, var_r7, &data_0217db80, func_0203ec04(arg0, var_r8));
        } else {
            func_02031fb4(arg0, 1, var_r7, &data_0217db84);
        }
        var_r8 += 1;
        var_r9 += 0x10;
        var_r7 += 2;
    } while (var_r8 <= 0x41);
    func_02032470(arg0);
    func_020320a0(arg0);
}
