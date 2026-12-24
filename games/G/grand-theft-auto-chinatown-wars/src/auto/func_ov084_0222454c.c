/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020be378();    /* extern */
M2C_UNK func_ov084_0222456c();                   /* extern */
extern M2C_UNK data_021ebfe9;

void func_ov084_0222454c(s32 arg0) {
    func_020af454();
    func_ov084_0222456c(arg0);
    func_020be378(&data_021ebfe9, 1, 0, 0);
}
