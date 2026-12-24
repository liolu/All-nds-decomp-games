/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020ada1c();                       /* extern */
M2C_UNK func_020b3934();         /* extern */
s32 func_020b3954();                  /* extern */
M2C_UNK func_020be378();    /* extern */
M2C_UNK func_ov043_0222501c();                      /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ebff0;
extern M2C_UNK data_021ec67c;

void func_ov043_02225224(void) {
    func_ov043_0222501c();
    func_020b3934(&data_021ebff0, 1, func_020b3954(&data_021ebff0, 1) + 1);
    if (func_020ada1c(&data_021ec67c) == 0) {
        func_020be378(&data_021ebfe9, 1, 0, 0);
    }
}
