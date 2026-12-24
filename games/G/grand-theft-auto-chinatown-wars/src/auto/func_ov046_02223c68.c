/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020be378();    /* extern */
M2C_UNK func_ov046_02223b90();                /* extern */
M2C_UNK func_ov046_02223cdc();                      /* extern */
extern M2C_UNK data_021ebfe9;

void func_ov046_02223c68(void *arg0) {
    u32 temp_r0;

    func_ov046_02223cdc();
    func_ov046_02223b90(arg0);
    temp_r0 = M2C_FIELD(arg0, u32 *, 0x2D8);
    switch (temp_r0) {
        case 0:
            func_020be378(&data_021ebfe9, 0, 0, 0);
            return;
        case 1:
            func_020be378(&data_021ebfe9, 0, 3, 0x4CB);
            return;
        case 2:
            func_020be378(&data_021ebfe9, 0, 3, 0x4CC);
            return;
        case 3:
            func_020be378(&data_021ebfe9, 0, 3, 0x4CD);
        /* fallthrough */
        default:
            return;
    }
}
