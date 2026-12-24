/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020ada1c();                       /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020be378();    /* extern */
M2C_UNK func_ov069_02223c8c();                /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;

void func_ov069_02223bf8(void *arg0) {
    func_020af454();
    func_ov069_02223c8c(arg0);
    if (func_020ada1c(&data_021ec67c) == 0) {
        if (M2C_FIELD(arg0, u8 *, 0x10F) != 0) {
            func_020be378(&data_021ebfe9, 0, 3, 0x4CF);
            return;
        }
        if ((M2C_FIELD(arg0, u8 *, 0x10E) != 0) || (M2C_FIELD(arg0, u8 *, 0x10D) != 0)) {
            func_020be378(&data_021ebfe9, 0, 3, 0x4CE);
            return;
        }
        if (M2C_FIELD(arg0, u8 *, 0x110) != 0) {
            func_020be378(&data_021ebfe9, 0, 3, 0x4D0);
            return;
        }
        func_020be378(&data_021ebfe9, 0, 0, 0);
        return;
    }
    func_020be378(&data_021ebfe9, 0, 0, 0);
}
