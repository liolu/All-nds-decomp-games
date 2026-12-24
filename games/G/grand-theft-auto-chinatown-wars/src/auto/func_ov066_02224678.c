/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020be378();    /* extern */
M2C_UNK func_ov066_02224710();                      /* extern */
extern M2C_UNK data_021ebfe9;

void func_ov066_02224678(void *arg0) {
    u32 temp_r0;

    func_ov066_02224710();
    temp_r0 = M2C_FIELD(arg0, u32 *, 0xA6C);
    switch (temp_r0) {
        case 0:
            func_020be378(&data_021ebfe9, 0, 0, 0);
            return;
        case 1:
            func_020be378(&data_021ebfe9, 0, 3, 0x4D4);
            return;
        case 2:
            func_020be378(&data_021ebfe9, 0, 3, 0x4D5);
            return;
        case 3:
            func_020be378(&data_021ebfe9, 0, 3, 0x4D6);
            return;
        case 4:
            func_020be378(&data_021ebfe9, 0, 3, 0x4D7);
            return;
        case 5:
            func_020be378(&data_021ebfe9, 0, 3, 0x4D8);
        /* fallthrough */
        default:
            return;
    }
}
