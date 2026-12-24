/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a8444();                   /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020be378();    /* extern */
M2C_UNK func_ov084_0222456c();                /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;

void func_ov084_022244ec(void *arg0) {
    s32 temp_r0;

    func_020af454();
    func_ov084_0222456c(arg0);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x1C);
    switch (temp_r0) {                              /* irregular */
        case 1:
            func_020a8444(&data_021ec7a8);
            func_020be378(&data_021ebfe9, 0, 3, 0x4CF);
            return;
        case 2:
            func_020a8444(&data_021ec7a8);
            func_020be378(&data_021ebfe9, 0, 3, 0x4D0);
            return;
        default:
            func_020be378(&data_021ebfe9, 0, 0, 0);
            return;
    }
}
