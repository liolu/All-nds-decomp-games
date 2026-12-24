/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a8444();                   /* extern */
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020be378();    /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;

void func_ov054_02227358(void) {
    func_020af454();
    func_020a8454(&data_021ec7a8);
    func_020a8444(&data_021ec7a8);
    func_020be378(&data_021ebfe9, 0, 5, 0);
}
