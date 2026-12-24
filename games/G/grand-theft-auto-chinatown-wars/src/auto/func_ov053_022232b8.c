/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020ada1c();                       /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020be378();    /* extern */
M2C_UNK func_ov053_02223310();                /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;

void func_ov053_022232b8(void *arg0) {
    func_020af454();
    func_ov053_02223310(arg0);
    if (func_020ada1c(&data_021ec67c) == 0) {
        if (M2C_FIELD(arg0, u8 *, 0xDD) != 0) {
            func_020be378(&data_021ebfe9, 0, 3, 0x4D9);
            return;
        }
        func_020be378(&data_021ebfe9, 0, 0, 0);
        return;
    }
    func_020be378(&data_021ebfe9, 0, 0, 0);
}
