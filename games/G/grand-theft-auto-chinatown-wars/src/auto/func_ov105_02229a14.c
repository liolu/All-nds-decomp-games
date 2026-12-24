/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a7004(); /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020be378();    /* extern */
M2C_UNK func_ov105_02229b28();                   /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;

void func_ov105_02229a14(s32 arg0) {
    func_020af454();
    func_020a7004(&data_021ec67c, 0, 0, 0, 0, 0, 1, 0, 0, 0);
    func_ov105_02229b28(arg0);
    func_020be378(&data_021ebfe9, 1, 0, 0);
}
