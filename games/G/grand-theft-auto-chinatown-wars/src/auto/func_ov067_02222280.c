/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020aaf64();    /* extern */
M2C_UNK func_020be378();    /* extern */
M2C_UNK func_ov067_022222f0();                /* extern */
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ebfe9;

void func_ov067_02222280(void *arg0) {
    func_020aaf64(&data_021ebfe3, 0x33A, 0x4DA, 0x4C5);
    func_ov067_022222f0(arg0);
    if (M2C_FIELD(arg0, u8 *, 0x6C4) == 1) {
        func_020be378(&data_021ebfe9, 0, 3, 0x4D1);
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x6C5) == 1) {
        func_020be378(&data_021ebfe9, 0, 3, 0x4D2);
        return;
    }
    func_020be378(&data_021ebfe9, 0, 0, 0);
}
