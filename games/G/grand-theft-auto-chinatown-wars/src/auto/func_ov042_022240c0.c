/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020be378();    /* extern */
M2C_UNK func_ov042_02223ce8();              /* extern */
s32 func_ov042_0222411c();                       /* extern */
extern M2C_UNK data_021ebfe9;

void func_ov042_022240c0(s32 arg0) {
    func_ov042_02223ce8(arg0, 0);
    if (func_ov042_0222411c(arg0 + 0x1D8) == 2) {
        func_020be378(&data_021ebfe9, 0, 3, 0x4F2);
        return;
    }
    if (func_ov042_0222411c(arg0 + 0x1D8) == 3) {
        func_020be378(&data_021ebfe9, 0, 3, 0x4F3);
        return;
    }
    func_020be378(&data_021ebfe9, 0, 0, 0);
}
