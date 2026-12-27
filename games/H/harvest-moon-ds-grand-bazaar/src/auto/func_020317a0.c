#include "m2c.h"

s32 func_0200a79c();                         /* extern */
M2C_UNK func_0200a82c();                         /* extern */
s32 func_0205dd58();                                /* extern */
M2C_UNK func_020c3f6c();       /* extern */
M2C_UNK func_020c721c();                            /* extern */
s32 func_020f1548();                             /* extern */
extern s32 data_02157bcc;
extern s32 data_021650c4;
extern M2C_UNK data_02259384;

void func_020317a0(void) {
    s32 temp_r4;

    temp_r4                                 = func_0200a79c(0x700);
    M2C_FIELD(&data_02259384, s32 *, 0x200) = 0;
    func_020c721c();
    data_021650c4 = func_020f1548(temp_r4);
    func_0200a82c(temp_r4);
    func_020c3f6c(0, func_0205dd58(), 0x168);
    data_02157bcc = 0;
}
