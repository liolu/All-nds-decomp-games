/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020be378();    /* extern */
M2C_UNK func_ov063_0222b3b4();                   /* extern */
M2C_UNK func_ov063_0222bfac();                   /* extern */
extern M2C_UNK data_021ebfe9;

void func_ov063_0222b674(s32 arg0) {
    func_020af454();
    func_ov063_0222b3b4(arg0);
    func_ov063_0222bfac(arg0);
    func_020be378(&data_021ebfe9, 1, 0, 0);
}
