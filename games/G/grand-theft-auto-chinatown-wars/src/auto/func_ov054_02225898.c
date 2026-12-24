/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a6f30();                       /* extern */
M2C_UNK func_020af454();                         /* extern */
M2C_UNK func_020be378();    /* extern */
M2C_UNK func_ov054_022258dc();                   /* extern */
M2C_UNK func_ov054_022258ec();                   /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;

void func_ov054_02225898(s32 arg0) {
    func_020af454();
    if (func_020a6f30(&data_021ec67c) == 0) {
        func_020af454(arg0);
        func_ov054_022258ec(arg0);
        return;
    }
    func_ov054_022258dc(arg0 + 0x28);
    func_020be378(&data_021ebfe9, 0, 3, 0x4CE);
}
