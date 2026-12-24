/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a71f4();                    /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020ad9fc();              /* extern */
M2C_UNK func_020bde44();         /* extern */
M2C_UNK func_020bfa7c();              /* extern */
M2C_UNK func_020c1214(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;

void func_ov056_022255b8(s32 arg0) {
    if (func_020a74d8(arg0 + 0x267C) != 0) {
        func_020a71f4(arg0 + 0x267C, 1);
    }
    func_020ad9fc(&data_021ec67c, 0x64);
    func_020bde44(&data_021ebfe9, 0x64, 0);
    func_020c1214(&data_021ebfe9, 8, 0x64, 0x64, 0);
    func_020bfa7c(&data_021ebfe9, 1);
}
