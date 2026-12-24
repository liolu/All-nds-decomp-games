/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                         /* extern */
M2C_UNK func_020a3b24();                    /* extern */
M2C_UNK func_020a72ac();                    /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov068_022239e8();             /* extern */
extern M2C_UNK data_ov068_0222c7a0;

void func_ov068_022239ac(s32 arg0) {
    func_020af454();
    func_ov068_022239e8(&data_ov068_0222c7a0);
    if (func_020a74d8(arg0 + 0x34) != 0) {
        func_020a72ac(arg0 + 0x34, 0);
    }
    func_020a3b24(0, 0);
    func_02016c80(arg0 + 0x40);
}
