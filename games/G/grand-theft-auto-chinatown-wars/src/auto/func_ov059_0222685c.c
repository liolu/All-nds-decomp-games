/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020ada1c();                       /* extern */
M2C_UNK func_020b2b0c();         /* extern */
M2C_UNK func_020be378();    /* extern */
M2C_UNK func_ov059_022264e8();                      /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ebff0;
extern M2C_UNK data_021ec67c;

void func_ov059_0222685c(void) {
    func_ov059_022264e8();
    func_020b2b0c(&data_021ebff0, 0xC, 1);
    func_020b2b0c(&data_021ebff0, 0xD, 1);
    if (func_020ada1c(&data_021ec67c) == 0) {
        func_020be378(&data_021ebfe9, 1, 0, 0);
    }
}
