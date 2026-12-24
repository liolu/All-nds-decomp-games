/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                      /* extern */
M2C_UNK func_020a842c();                   /* extern */
M2C_UNK func_020a8444();                   /* extern */
M2C_UNK func_020a86d0();                   /* extern */
M2C_UNK func_020be378();    /* extern */
M2C_UNK func_ov038_022230ac();                   /* extern */
M2C_UNK func_ov038_022230b4();              /* extern */
M2C_UNK func_ov038_02224e7c();                /* extern */
M2C_UNK func_ov038_02224ecc();                /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;

void func_ov038_02222fcc(void *arg0) {
    u32 temp_r0;

    func_ov038_022230ac(arg0 + 0x5A8);
    func_ov038_022230b4(arg0 + 0x1C, 1);
    M2C_FIELD(arg0, s8 *, 0x5EA) = 0;
    func_ov038_02224ecc(arg0);
    func_02016c80(arg0 + 0x564);
    func_020a8444(&data_021ec7a8);
    func_020a86d0(&data_021ec7a8);
    func_020a842c(&data_021ec7a8);
    func_ov038_02224e7c(arg0);
    temp_r0 = M2C_FIELD(arg0, u32 *, 0x5F4);
    switch (temp_r0) {
        case 1:
            func_020be378(&data_021ebfe9, 0, 3, 0x4CD);
            return;
        case 2:
            func_020be378(&data_021ebfe9, 0, 3, 0x4CE);
            return;
        case 3:
            func_020be378(&data_021ebfe9, 0, 3, 0x4CF);
            return;
        case 4:
            func_020be378(&data_021ebfe9, 0, 3, 0x4CC);
            return;
        case 5:
            func_020be378(&data_021ebfe9, 0, 1, 0);
            return;
        default:
            func_020be378(&data_021ebfe9, 0, 0, 0);
            return;
    }
}
