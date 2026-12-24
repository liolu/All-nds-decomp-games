/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020ac070();              /* extern */
s32 func_020ac0cc();                  /* extern */
s32 func_020ada1c();                       /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020be378();    /* extern */
M2C_UNK func_ov105_02229b28();                /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;

void func_ov105_02229ac8(void *arg0) {
    func_020af454();
    func_ov105_02229b28(arg0);
    if (func_020ac0cc(&data_021ec67c, 9) != 0x1D) {
        func_020ac070(&data_021ec67c, 9);
    }
    if (func_020ada1c(&data_021ec67c) == 0) {
        if (M2C_FIELD(arg0, u8 *, 0x5894) == 0) {
            M2C_FIELD(arg0, u8 *, 0x5894) = 1U;
            func_020be378(&data_021ebfe9, 0, 0, 0);
        }
    } else {
        func_020be378(&data_021ebfe9, 0, 0, 0);
    }
}
