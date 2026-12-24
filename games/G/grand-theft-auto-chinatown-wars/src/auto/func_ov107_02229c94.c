/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a8444();                   /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020be378();    /* extern */
M2C_UNK func_ov107_02229cdc();                /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;

void func_ov107_02229c94(void *arg0) {
    func_020af454();
    func_ov107_02229cdc(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x5B4) == 1) {
        func_020a8444(&data_021ec7a8);
        func_020be378(&data_021ebfe9, 0, 3, 0x4CD);
        return;
    }
    func_020be378(&data_021ebfe9, 0, 0, 0);
}
