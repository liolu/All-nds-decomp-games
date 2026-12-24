/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020be378();    /* extern */
extern M2C_UNK data_021ebfe9;

void func_ov100_02225dc4(void *arg0) {
    u32 temp_r0;

    func_020af454();
    temp_r0 = M2C_FIELD(arg0, u32 *, 0x82C);
    switch (temp_r0) {
        case 1:
            func_020be378(&data_021ebfe9, 0, 3, 0x4CE);
            return;
        case 2:
            func_020be378(&data_021ebfe9, 0, 3, 0x4CF);
            return;
        case 3:
            func_020be378(&data_021ebfe9, 0, 3, 0x4D0);
            return;
        case 4:
            func_020be378(&data_021ebfe9, 0, 3, 0x4D1);
            return;
        case 5:
            func_020be378(&data_021ebfe9, 0, 3, 0x4D2);
            return;
        case 6:
            func_020be378(&data_021ebfe9, 0, 3, 0x4DF);
        /* fallthrough */
        default:
            return;
    }
}
