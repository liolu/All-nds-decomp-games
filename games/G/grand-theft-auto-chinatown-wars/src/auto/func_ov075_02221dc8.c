/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                         /* extern */
M2C_UNK func_020a6ff0();                         /* extern */
M2C_UNK func_020a72ac();                    /* extern */
s32 func_020a74d8();                             /* extern */
s32 func_020a7508();                             /* extern */
M2C_UNK func_020bde44();         /* extern */
M2C_UNK func_020bde74();         /* extern */
extern M2C_UNK data_021ebfe9;

void func_ov075_02221dc8(s32 arg0) {
    func_02016c80(arg0 + 0x70);
    if (func_020a74d8(arg0 + 0x5C) != 0) {
        if (func_020a7508(arg0 + 0x5C) != 0) {
            func_020a6ff0(arg0 + 0x5C);
        }
        func_020a72ac(arg0 + 0x5C, 0);
    }
    if (func_020a74d8(arg0 + 0x3C) != 0) {
        func_020a72ac(arg0 + 0x3C, 0);
    }
    if (func_020a74d8(arg0 + 0x54) != 0) {
        func_020a72ac(arg0 + 0x54, 0);
    }
    func_020bde74(&data_021ebfe9, 0x64, 0);
    func_020bde44(&data_021ebfe9, 0x64, 0);
}
