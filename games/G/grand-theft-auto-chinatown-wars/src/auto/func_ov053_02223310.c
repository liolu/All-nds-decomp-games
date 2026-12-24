/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a1674();                    /* extern */
M2C_UNK func_020ad9d0();              /* extern */
M2C_UNK func_020ad9fc();              /* extern */
M2C_UNK func_020bde44();         /* extern */
M2C_UNK func_020bde58();         /* extern */
M2C_UNK func_020bde74();         /* extern */
M2C_UNK func_020be32c();                   /* extern */
M2C_UNK func_020bf1c0(); /* extern */
M2C_UNK func_020c044c();              /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;

void func_ov053_02223310(s32 arg0) {
    func_020be32c(&data_021ebfe9);
    func_020ad9fc(&data_021ec67c, 0x64);
    func_020ad9d0(&data_021ec67c, 7);
    func_020c044c(&data_021ebfe9, 0);
    func_020bde74(&data_021ebfe9, 0x64, 0);
    func_020bde44(&data_021ebfe9, 0x64, 0);
    func_020bde58(&data_021ebfe9, 0x64, 0);
    func_020a1674(arg0 + 0xBC, 0);
    func_020bf1c0(&data_021ebfe9, 1, 1, 1, 1);
}
