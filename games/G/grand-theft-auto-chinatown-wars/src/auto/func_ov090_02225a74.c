/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a8444();                   /* extern */
M2C_UNK func_020ab69c();                   /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020be378();    /* extern */
s32 func_ov090_02225ae0();                       /* extern */
M2C_UNK func_ov090_02225aec();              /* extern */
M2C_UNK func_ov090_02225af8();                /* extern */
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;

void func_ov090_02225a74(void *arg0) {
    func_020af454();
    if (func_ov090_02225ae0(arg0 + 0x180) != 0) {
        func_020ab69c(&data_021ebfe3);
        func_ov090_02225aec(arg0 + 0x180, 0);
    }
    func_ov090_02225af8(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x13C) == 1) {
        func_020a8444(&data_021ec7a8);
        func_020be378(&data_021ebfe9, 0, 3, 0x4D3);
        return;
    }
    func_020be378(&data_021ebfe9, 0, 0, 0);
}
