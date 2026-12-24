/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020be378();    /* extern */
M2C_UNK func_ov093_02227a10();              /* extern */
extern M2C_UNK data_021ebfe9;

void func_ov093_022266d0(s32 arg0) {
    func_020af454();
    func_ov093_02227a10(arg0, 1);
    func_020be378(&data_021ebfe9, 1, 0, 0);
}
