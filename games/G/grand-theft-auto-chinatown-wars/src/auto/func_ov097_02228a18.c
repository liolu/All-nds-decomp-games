/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020be378();    /* extern */
M2C_UNK func_ov097_02228838();                   /* extern */
M2C_UNK func_ov097_02228a44();                   /* extern */
extern M2C_UNK data_021ebfe9;

void func_ov097_02228a18(s32 arg0) {
    func_020af454();
    func_ov097_02228a44(arg0 + 0x20E0);
    func_ov097_02228838(arg0);
    func_020be378(&data_021ebfe9, 1, 0, 0);
}
