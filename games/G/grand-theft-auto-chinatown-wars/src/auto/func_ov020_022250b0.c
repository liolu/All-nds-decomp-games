/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a86d0();                   /* extern */
M2C_UNK func_020ad9fc();              /* extern */
M2C_UNK func_020bde44();         /* extern */
M2C_UNK func_020bde58();         /* extern */
M2C_UNK func_020be378();    /* extern */
M2C_UNK func_020bf1c0(); /* extern */
M2C_UNK func_ov020_02225190();                   /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;

void func_ov020_022250b0(s32 arg0) {
    func_020a86d0(&data_021ec7a8);
    func_ov020_02225190(arg0);
    func_020ad9fc(&data_021ec67c, 0x64);
    func_020bde44(&data_021ebfe9, 0x64, 0);
    func_020bde58(&data_021ebfe9, 0x64, 0);
    func_020bf1c0(&data_021ebfe9, 1, 1, 1, 1);
    func_020be378(&data_021ebfe9, 0, 0, 0);
}
