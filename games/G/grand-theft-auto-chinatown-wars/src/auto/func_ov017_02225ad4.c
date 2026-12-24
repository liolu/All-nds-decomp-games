/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020be378();    /* extern */
M2C_UNK func_ov017_02225b74();                   /* extern */
extern M2C_UNK data_021ebfe9;

void func_ov017_02225ad4(s32 arg0) {
    func_020af454();
    func_ov017_02225b74(arg0);
    func_020be378(&data_021ebfe9, 0, 1, 0);
}
