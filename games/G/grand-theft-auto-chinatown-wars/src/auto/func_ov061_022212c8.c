/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020ada7c();         /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020be378();    /* extern */
M2C_UNK func_ov061_0222133c();                /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;

void func_ov061_022212c8(void *arg0) {
    s32 temp_r0;

    func_020af454();
    func_ov061_0222133c(arg0);
    func_020ada7c(&data_021ec67c, 1, 1);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x268);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_020be378(&data_021ebfe9, 0, 0, 0);
            return;
        case 2:
            func_020be378(&data_021ebfe9, 0, 3, 0x4C8);
            return;
        case 1:
            func_020be378(&data_021ebfe9, 0, 3, 0x4C9);
            return;
        default:
            func_020be378(&data_021ebfe9, 0, 0, 0);
            return;
    }
}
