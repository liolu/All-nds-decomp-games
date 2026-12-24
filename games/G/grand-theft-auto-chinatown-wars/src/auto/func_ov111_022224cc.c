/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020ada1c();                       /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020be378();    /* extern */
M2C_UNK func_ov111_02221c40();                /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;

void func_ov111_022224cc(void *arg0) {
    func_020af454();
    func_ov111_02221c40(arg0);
    if (func_020ada1c(&data_021ec67c) != 0) {
        func_020be378(&data_021ebfe9, 0, 0, 0);
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0xBA) != 0) {
        func_020be378(&data_021ebfe9, 0, 3, 0x4C6);
        return;
    }
    func_020be378(&data_021ebfe9, 0, 0, 0);
}
