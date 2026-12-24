/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                         /* extern */
M2C_UNK func_020a842c();                   /* extern */
M2C_UNK func_020be378();    /* extern */
M2C_UNK func_ov037_022230b4();              /* extern */
M2C_UNK func_ov037_02224ecc();              /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;

void func_ov037_02224b44(s32 arg0) {
    func_ov037_022230b4(arg0 + 0x1C, 1);
    func_020a842c(&data_021ec7a8);
    func_ov037_02224ecc(arg0, 0);
    func_02016c80(arg0 + 0x564);
    func_020be378(&data_021ebfe9, 0, 0, 0);
}
