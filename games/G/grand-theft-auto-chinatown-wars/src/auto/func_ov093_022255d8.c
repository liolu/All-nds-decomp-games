/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a7004(); /* extern */
M2C_UNK func_020a72ac();                    /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020ac030();              /* extern */
M2C_UNK func_020ada7c();         /* extern */
M2C_UNK func_020adabc();              /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov093_02225654();              /* extern */
extern M2C_UNK data_021ec67c;

void func_ov093_022255d8(s32 arg0) {
    func_020af454();
    if (func_020a74d8(arg0 + 0x24) != 0) {
        func_020a72ac(arg0 + 0x24, 0);
    }
    func_020ada7c(&data_021ec67c, 1, 1);
    func_020a7004(&data_021ec67c, 0, 0, 0, 0, 0, 1, 0, 0, 0);
    func_020ac030(&data_021ec67c, 0);
    func_020adabc(&data_021ec67c, 0);
    func_ov093_02225654(arg0 + 0x58, 0);
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020a72ac(arg0 + 0x1C, 0);
    }
}
