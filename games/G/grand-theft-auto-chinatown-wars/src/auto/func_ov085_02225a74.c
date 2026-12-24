/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                      /* extern */
M2C_UNK func_020a3b24();                    /* extern */
M2C_UNK func_020ad194();                   /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov085_022259f0();                /* extern */
extern M2C_UNK data_021ec67c;

void func_ov085_02225a74(void *arg0) {
    func_020af454();
    func_020ad194(&data_021ec67c);
    if (M2C_FIELD(arg0, u8 *, 0x38) == 0) {
        func_020a3b24(0, 0);
        func_ov085_022259f0(arg0);
    } else {
        func_020a3b24(0, 1);
    }
    func_02016c80(arg0 + 0x64);
}
