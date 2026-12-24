/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a1664();                    /* extern */
M2C_UNK func_020ad4ec();              /* extern */
M2C_UNK func_020ad9d0();              /* extern */
M2C_UNK func_020ad9fc();              /* extern */
M2C_UNK func_020bd534();              /* extern */
M2C_UNK func_020bf1c0(); /* extern */
M2C_UNK func_020bf1e4();              /* extern */
M2C_UNK func_020bfa7c();              /* extern */
M2C_UNK func_020c0b4c();              /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;

void func_ov067_022222f0(s32 arg0) {
    func_020ad4ec(&data_021ec67c, 1);
    func_020bd534(&data_021ebfe9, 0);
    func_020ad9fc(&data_021ec67c, 0x64);
    func_020ad9d0(&data_021ec67c, 7);
    func_020a1664(arg0 + 0x6AC, 0);
    func_020bf1c0(&data_021ebfe9, 1, 1, 1, 1);
    func_020bf1e4(&data_021ebfe9, 1);
    func_020bfa7c(&data_021ebfe9, 1);
    func_020c0b4c(&data_021ebfe9, 1);
}
