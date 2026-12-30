#include "m2c.h"

M2C_UNK func_02030678();                         /* extern */
M2C_UNK func_020bdd10();                            /* extern */
M2C_UNK func_020bdf5c();                     /* extern */
M2C_UNK func_020be1b0();                     /* extern */
M2C_UNK func_020c3a6c();  /* extern */
extern s32 data_020fdbd4;

void func_0202f28c(s32 arg0) {
    func_020bdd10();
    func_020bdf5c(2);
    if (data_020fdbd4 != 0) {
        func_020c3a6c(0, data_020fdbd4, 0x06820000, 0x8000);
    }
    func_020be1b0(3);
    func_02030678(arg0 + 4);
}
