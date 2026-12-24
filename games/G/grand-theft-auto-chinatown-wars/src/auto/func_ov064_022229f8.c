/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020ada1c();                       /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020be378();    /* extern */
M2C_UNK func_ov064_02222a5c();                /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;

void func_ov064_022229f8(void *arg0) {
    func_020af454();
    func_ov064_02222a5c(arg0);
    if (func_020ada1c(&data_021ec67c) == 0) {
        if (M2C_FIELD(arg0, u8 *, 0xB6) != 0) {
            func_020be378(&data_021ebfe9, 0, 3, 0x4D1);
            return;
        }
        if (M2C_FIELD(arg0, u8 *, 0xB5) != 0) {
            func_020be378(&data_021ebfe9, 0, 3, 0x4D2);
        }
    } else {
        func_020be378(&data_021ebfe9, 0, 0, 0);
    }
}
