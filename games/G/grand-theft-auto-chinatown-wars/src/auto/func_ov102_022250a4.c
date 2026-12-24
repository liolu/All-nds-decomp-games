/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020be378();    /* extern */
extern M2C_UNK data_021ebfe9;

void func_ov102_022250a4(void *arg0) {
    u32 temp_r0;

    func_020af454();
    temp_r0 = M2C_FIELD(arg0, u32 *, 0x6AC);
    switch (temp_r0) {
        case 0:
            func_020be378(&data_021ebfe9, 0, 0, 0);
            return;
        case 1:
            func_020be378(&data_021ebfe9, 0, 3, 0x4D3);
            return;
        case 2:
            func_020be378(&data_021ebfe9, 0, 3, 0x4D4);
            return;
        case 3:
            func_020be378(&data_021ebfe9, 0, 3, 0x4D5);
            return;
        case 4:
            func_020be378(&data_021ebfe9, 0, 3, 0x4D6);
        /* fallthrough */
        default:
            return;
    }
}
