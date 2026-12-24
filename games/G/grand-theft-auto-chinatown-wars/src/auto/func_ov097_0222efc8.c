/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02002a58();                         /* extern */
M2C_UNK func_02148bac();    /* extern */
M2C_UNK func_ov097_0222dc90();                   /* extern */
extern M2C_UNK func_02016c68;

s32 func_ov097_0222efc8(s32 arg0) {
    func_02148bac(arg0 + 0x44, 2, 8, &func_02016c68);
    func_02002a58(arg0 + 0x3C);
    func_02002a58(arg0 + 0x34);
    func_ov097_0222dc90(arg0);
    func_02001870(arg0);
    return arg0;
}
