/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020ada1c();                       /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020be378();    /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;

void func_ov065_02222458(void *arg0) {
    func_020af454();
    if ((func_020ada1c(&data_021ec67c) == 0) && (M2C_FIELD(arg0, u8 *, 0x7A2) != 0)) {
        func_020be378(&data_021ebfe9, 0, 3, 0x4D1);
        return;
    }
    func_020be378(&data_021ebfe9, 0, 0, 0);
}
