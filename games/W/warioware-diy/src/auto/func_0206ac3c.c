#include "m2c.h"

void *func_0204f808();                      /* extern */
s32 func_0206ab2c();              /* extern */
s32 func_0206abb8();           /* extern */
M2C_UNK func_0206b064(); /* extern */
s32 func_020ad0a4();                                /* extern */
extern M2C_UNK data_020c5a74;
extern M2C_UNK data_020c5a7c;
extern M2C_UNK data_020c5a80;
extern M2C_UNK data_021ccda4;

void func_0206ac3c(M2C_UNK arg0) {
    M2C_UNK var_r1;
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;

    func_0206ab2c(arg0, &data_020c5a74);
    temp_r5 = func_020ad0a4();
    func_0206ab2c(arg0, &data_020c5a7c);
    temp_r4 = func_020ad0a4();
    temp_r6 = func_0206ab2c(arg0, &data_020c5a80);
    temp_r0 = func_0206abb8(0, temp_r4, 0);
    if (temp_r0 == -1) {
        return;
    }
    M2C_FIELD(func_0204f808(M2C_FIELD(&data_021ccda4, s32 *, 0x14), temp_r0), s32 *, 8) = temp_r5;
    if (temp_r5 > 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    func_0206b064(temp_r0, var_r1, 0, temp_r6, 0);
}
