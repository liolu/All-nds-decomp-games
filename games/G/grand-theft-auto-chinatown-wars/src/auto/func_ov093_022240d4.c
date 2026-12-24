/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020aabd0();                         /* extern */
M2C_UNK func_020aabfc();                    /* extern */
s32 func_020aac08();                             /* extern */
M2C_UNK func_020ae17c();                   /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov093_022234a4();                   /* extern */
M2C_UNK func_ov093_02224118();              /* extern */
extern M2C_UNK data_021ec67c;

void func_ov093_022240d4(s32 arg0) {
    func_020af454();
    func_ov093_02224118(arg0, 0);
    func_ov093_022234a4(arg0 + 0x24);
    if (func_020aac08(arg0 + 0x90) != 0) {
        func_020aabfc(arg0 + 0x90, 0);
        func_020aabd0(arg0 + 0x90);
    }
    func_020ae17c(&data_021ec67c);
}
