/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a72ac();                    /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_020bde44();         /* extern */
M2C_UNK func_020bde74();         /* extern */
M2C_UNK func_ov052_0222118c();                   /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;

void func_ov052_02221144(s32 arg0) {
    func_020a8454(&data_021ec7a8);
    func_020bde74(&data_021ebfe9, 0x64, 0);
    func_020bde44(&data_021ebfe9, 0x64, 0);
    func_ov052_0222118c(arg0 + 0x40);
    if (func_020a74d8(arg0 + 0x6C) != 0) {
        func_020a72ac(arg0 + 0x6C, 0);
    }
}
