/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a82cc(); /* extern */
M2C_UNK func_020be378();    /* extern */
M2C_UNK func_020c0dc4();                   /* extern */
M2C_UNK func_ov025_02224120();                      /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;

void func_ov025_02223e30(void *arg0) {
    s32 temp_r0;

    func_ov025_02224120();
    temp_r0 = M2C_FIELD(arg0, s32 *, 0xEC);
    if (temp_r0 != 0) {
        func_020c0dc4(&data_021ebfe9);
        func_020be378(&data_021ebfe9, 0, 4, 0);
        return;
    }
    if ((temp_r0 == 0) && (M2C_FIELD(arg0, u8 *, 0x19C) != 0)) {
        func_020c0dc4(&data_021ebfe9);
        func_020a82cc(&data_021ec7a8, 0x46, 1, 0x32, 1, 1);
        func_020be378(&data_021ebfe9, 0, 4, 0);
        return;
    }
    func_020be378(&data_021ebfe9, 0, 2, 0);
}
