/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020ada1c();                       /* extern */
M2C_UNK func_020be378();    /* extern */
M2C_UNK func_ov066_02224710();                      /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;

void func_ov066_022247f0(void) {
    func_ov066_02224710();
    if (func_020ada1c(&data_021ec67c) == 0) {
        func_020be378(&data_021ebfe9, 1, 0, 0);
    }
}
