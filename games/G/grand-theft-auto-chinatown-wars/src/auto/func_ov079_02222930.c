/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a6f30();                       /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020be378();    /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;

void func_ov079_02222930(void) {
    func_020af454();
    if (func_020a6f30(&data_021ec67c) != 0) {
        func_020be378(&data_021ebfe9, 0, 3, 0x4C6);
        return;
    }
    func_020be378(&data_021ebfe9, 0, 0, 0);
}
