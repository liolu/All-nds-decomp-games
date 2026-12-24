/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                         /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a3b24();                    /* extern */
M2C_UNK func_020a72ac();                    /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020bf4f0();   /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov093_02229664;

void func_ov093_02226680(s32 arg0) {
    s32 sp0[3];

    func_020af454();
    if (func_020a74d8(arg0 + 0x38) != 0) {
        func_020a72ac(arg0 + 0x38, 0);
    }
    func_020a3818(sp0, &data_ov093_02229664);
    func_020bf4f0(&data_021ebfe9, sp0, 0);
    func_020a3b24(0, 0);
    func_02016c80(arg0 + 0x40);
}
