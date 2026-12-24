/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020ad9d0();              /* extern */
M2C_UNK func_020ad9fc();              /* extern */
M2C_UNK func_020bde44();         /* extern */
M2C_UNK func_020bde58();         /* extern */
M2C_UNK func_020bde74();         /* extern */
M2C_UNK func_020bf1c0(); /* extern */
M2C_UNK func_020bfa7c();              /* extern */
M2C_UNK func_020c0458();              /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;

void func_ov065_02222568(void) {
    func_020bde58(&data_021ebfe9, 0x64, 0);
    func_020bde44(&data_021ebfe9, 0x64, 0);
    func_020bde74(&data_021ebfe9, 0x64, 0);
    func_020ad9fc(&data_021ec67c, 0x64);
    func_020ad9d0(&data_021ec67c, 7);
    func_020c0458(&data_021ebfe9, 1);
    func_020bfa7c(&data_021ebfe9, 1);
    func_020bf1c0(&data_021ebfe9, 1, 1, 1, 1);
}
