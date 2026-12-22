#include "m2c.h"

s32 func_02002454();                                /* extern */
M2C_UNK func_02002784();                      /* extern */
s32 func_0206c0cc();                             /* extern */
M2C_UNK func_0206c0d4();                    /* extern */
M2C_UNK func_0206d048();                   /* extern */
M2C_UNK func_0206d0b8();                   /* extern */
extern M2C_UNK data_02293dd8;
extern M2C_UNK data_022b836c;

void func_02002b14(void *arg0) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = M2C_FIELD(&data_022b836c, s32 *, 4);
    temp_r4 = func_0206c0cc(temp_r5);
    func_0206c0d4(temp_r5, 7);
    func_0206d0b8(&data_02293dd8);
    func_02002784(arg0);
    M2C_FIELD(arg0, s32 *, 0x18) = func_02002454();
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    func_0206d048(&data_02293dd8);
    func_0206c0d4(temp_r5, temp_r4);
}
