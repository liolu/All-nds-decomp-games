/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a1478();                         /* extern */
M2C_UNK func_020bb564();              /* extern */
M2C_UNK func_020bb56c();        /* extern */
M2C_UNK func_ov000_02210760();                      /* extern */
extern M2C_UNK data_021ec08c;

void func_ov000_02210780(s32 arg0, s32 arg1) {
    M2C_UNK sp0;

    if (arg1 != 0) {
        func_020bb56c(&sp0, &data_021ec08c);
        func_020bb564(arg0 + 0x14, &sp0);
        func_020a1478(arg0 + 0x14);
        return;
    }
    func_ov000_02210760();
}
