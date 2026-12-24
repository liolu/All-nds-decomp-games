/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02002a58();                         /* extern */
M2C_UNK func_02016c68();                         /* extern */
M2C_UNK func_02016c74();                         /* extern */
M2C_UNK func_020aa800();                         /* extern */
M2C_UNK func_ov076_02225d14();                   /* extern */
M2C_UNK func_ov076_02225fe0();                   /* extern */

s32 func_ov076_02226920(s32 arg0) {
    func_020aa800(arg0 + 0xF0);
    func_ov076_02225d14(arg0 + 0x64);
    func_02016c68(arg0 + 0x5C);
    func_02016c74(arg0 + 0x54);
    func_02002a58(arg0 + 0x48);
    func_02002a58(arg0 + 0x40);
    func_02002a58(arg0 + 0x38);
    func_ov076_02225fe0(arg0);
    func_02001870(arg0);
    return arg0;
}
