/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a859c();              /* extern */
M2C_UNK func_020aabd0();                         /* extern */
M2C_UNK func_020aabfc();                    /* extern */
s32 func_020aac08();                             /* extern */
M2C_UNK func_020af454();                            /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov068_022264a4(s32 arg0) {
    func_020af454();
    if (func_020aac08(arg0 + 0x28) != 0) {
        func_020a859c(&data_021ec7a8, 0);
        func_020aabfc(arg0 + 0x28, 0);
        func_020aabd0(arg0 + 0x28);
    }
}
