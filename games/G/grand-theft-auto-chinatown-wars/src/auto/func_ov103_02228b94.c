/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020aa570();                             /* extern */
M2C_UNK func_020aa654();                    /* extern */
M2C_UNK func_020ac070();              /* extern */
M2C_UNK func_ov103_02228d40();                   /* extern */
extern M2C_UNK data_021ec67c;

void func_ov103_02228b94(s32 arg0) {
    if (func_020aa570(arg0 + 0x2C) != 0) {
        func_020aa654(arg0 + 0x2C, 1);
    }
    func_020ac070(&data_021ec67c, 9);
    func_ov103_02228d40(arg0);
}
