/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a5114();                   /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020be378();    /* extern */
M2C_UNK func_ov070_0222c1d0();                   /* extern */
extern M2C_UNK data_021ebfe4;
extern M2C_UNK data_021ebfe9;

void func_ov070_0222c28c(s32 arg0) {
    func_020af454();
    func_ov070_0222c1d0(arg0);
    func_020a5114(&data_021ebfe4);
    func_020be378(&data_021ebfe9, 1, 0, 0);
}
