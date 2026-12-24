/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020ada1c();                       /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020be378();    /* extern */
M2C_UNK func_ov055_02227f94();                /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;

void func_ov055_0222877c(void *arg0) {
    s32 temp_r0;

    func_020af454();
    func_ov055_02227f94(arg0);
    if (func_020ada1c(&data_021ec67c) != 0) {
        func_020be378(&data_021ebfe9, 0, 0, 0);
        return;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x4E80);
    if ((temp_r0 != 0) && (temp_r0 == 1)) {
        func_020be378(&data_021ebfe9, 0, 3, 0x4D1);
        return;
    }
    func_020be378(&data_021ebfe9, 0, 0, 0);
}
