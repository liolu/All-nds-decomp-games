/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b3934();         /* extern */
s32 func_020b3954();                  /* extern */
M2C_UNK func_020be378();    /* extern */
M2C_UNK func_ov044_0222361c();                   /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ebff0;

void func_ov044_022235e4(s32 arg0) {
    func_020af454();
    func_ov044_0222361c(arg0);
    func_020b3934(&data_021ebff0, 2, func_020b3954(&data_021ebff0, 2) + 1);
    func_020be378(&data_021ebfe9, 1, 0, 0);
}
