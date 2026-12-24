/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a5114();                   /* extern */
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020be378();    /* extern */
M2C_UNK func_ov099_0222662c();                /* extern */
extern M2C_UNK data_021ebfe4;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;

void func_ov099_022265a0(void *arg0) {
    func_020af454();
    func_020a5114(&data_021ebfe4);
    func_ov099_0222662c(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x48) == 1) {
        func_020a8454(&data_021ec7a8);
        func_020be378(&data_021ebfe9, 0, 3, 0x4CF);
        return;
    }
    func_020be378(&data_021ebfe9, 0, 0, 0);
}
