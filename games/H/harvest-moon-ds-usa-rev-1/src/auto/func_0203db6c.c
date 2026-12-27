#include "m2c.h"

M2C_UNK func_02031180(); /* extern */
M2C_UNK func_0203126c();                      /* extern */
M2C_UNK func_020313c4();                            /* extern */
M2C_UNK func_020315f0(); /* extern */
M2C_UNK func_0203163c();                      /* extern */
s32 func_0203dc54();              /* extern */
s32 func_0203dc84();                     /* extern */
s32 func_020b79c8();                             /* extern */
extern M2C_UNK data_02188e34;
extern M2C_UNK data_02188e38;

void func_0203db6c(void *arg0) {
    s32 spC;
    s32 var_r7;
    s32 var_r8;
    s32 var_r9;

    var_r7 = 0;
    func_020313c4();
    M2C_FIELD(arg0, s32 *, 0xA0F0) = 0;
    var_r8                         = 2;
    var_r9                         = 8;
    do {
        if (func_020b79c8(var_r8) != 0) {
            func_020315f0(arg0, 0x30, var_r9, func_0203dc54(arg0, var_r8, &spC), 0, 0, spC);
            func_02031180(arg0, 3, var_r7, &data_02188e34, func_0203dc84(arg0, var_r8));
        } else {
            func_02031180(arg0, 1, var_r7, &data_02188e38);
        }
        var_r8 += 1;
        var_r9 += 0x10;
        var_r7 += 2;
    } while (var_r8 <= 0x41);
    func_0203163c(arg0);
    func_0203126c(arg0);
}
