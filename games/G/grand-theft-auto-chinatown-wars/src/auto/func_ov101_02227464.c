/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020be378();    /* extern */
extern M2C_UNK data_021ebfe9;

void func_ov101_02227464(void *arg0) {
    u32 temp_r0;

    func_020af454();
    temp_r0 = M2C_FIELD(arg0, u32 *, 0x1A24);
    switch (temp_r0) {
        case 0:
            func_020be378(&data_021ebfe9, 0, 0, 0);
            return;
        case 1:
            func_020be378(&data_021ebfe9, 0, 3, 0x4D8);
            return;
        case 2:
            func_020be378(&data_021ebfe9, 0, 3, 0x4DA);
            return;
        case 3:
            func_020be378(&data_021ebfe9, 0, 3, 0x4DB);
        /* fallthrough */
        default:
            return;
    }
}
