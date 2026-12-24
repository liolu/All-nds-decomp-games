/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a6f4c();                             /* extern */
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_020af454();                            /* extern */
s32 func_020b7bd4();                             /* extern */
M2C_UNK func_020be378();    /* extern */
M2C_UNK func_ov094_02223774();              /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;

void func_ov094_02223724(s32 arg0) {
    s32 var_r4;

    func_020af454();
    func_ov094_02223774(arg0, 0);
    func_020a8454(&data_021ec7a8);
    var_r4 = 0x4C9;
    if (func_020a6f4c(arg0 + 0x34) != 0) {
        var_r4 = 0x4D3;
    } else if (func_020b7bd4(arg0 + 0x34) != 0) {
        var_r4 = 0x4D4;
    }
    func_020be378(&data_021ebfe9, 0, 3, var_r4);
}
