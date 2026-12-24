/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020aaf64();    /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020be378();    /* extern */
M2C_UNK func_ov100_02225dc4();                /* extern */
M2C_UNK func_ov100_0222600c();                /* extern */
M2C_UNK func_ov100_02226288();                /* extern */
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ebfe9;

void func_ov100_02226224(void *arg0, s32 arg1) {
    s32 temp_r0;

    func_020af454();
    M2C_FIELD(arg0, s32 *, 0x82C) = arg1;
    func_020aaf64(&data_021ebfe3, 0x33E, 0x4FD, 0x4C2);
    func_ov100_0222600c(arg0 + 0xA8);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x82C);
    if (temp_r0 == 5) {
        func_ov100_02225dc4(arg0);
        return;
    }
    if (temp_r0 != 0) {
        func_ov100_02226288(arg0);
        return;
    }
    func_020be378(&data_021ebfe9, 0, 0, 0);
}
