/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020be378();    /* extern */
M2C_UNK func_ov083_02229610();                      /* extern */
extern M2C_UNK data_021ebfe9;

void func_ov083_0222a0ac(void *arg0) {
    u32 temp_r0;

    func_ov083_02229610();
    temp_r0 = M2C_FIELD(arg0, u32 *, 0x1AEC);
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
            func_020be378(&data_021ebfe9, 0, 3, 0x4D7);
        /* fallthrough */
        default:
            return;
    }
}
