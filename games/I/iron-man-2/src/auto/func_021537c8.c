/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020215f4();                        /* extern */
M2C_UNK func_02153824();                 /* extern */
M2C_UNK func_0215386c();                  /* extern */
M2C_UNK func_02159aac();                            /* extern */
M2C_UNK func_0215b6cc();                   /* extern */
extern M2C_UNK data_021a235c;

void func_021537c8(s32 *arg0, s32 arg1) {
    s32 *sp4;
    s32 sp0;
    u32 var_r4;

    var_r4 = 0;
    *arg0  = 0;
    if (arg1 != -1) {
        do {
            func_02153824(&sp4, var_r4);
            func_0215386c(&sp0, func_020215f4(arg1, *sp4));
            if (sp0 != 0) {
                if (var_r4 >= 0x15U) {
                    func_0215b6cc(&data_021a235c);
                    func_02159aac();
                }
                *arg0 |= 1 << var_r4;
            }
            var_r4 += 1;
        } while ((s32) var_r4 < 0x15);
    }
}
