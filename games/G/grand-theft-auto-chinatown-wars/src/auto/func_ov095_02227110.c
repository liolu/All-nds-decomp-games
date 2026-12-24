/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a6f30();                       /* extern */
M2C_UNK func_020be378();    /* extern */
M2C_UNK func_ov095_02225444();                   /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;

void func_ov095_02227110(s32 arg0) {
    if (func_020a6f30(&data_021ec67c) != 0) {
        func_ov095_02225444(arg0);
        func_020be378(&data_021ebfe9, 0, 3, 0x4DB);
    }
}
