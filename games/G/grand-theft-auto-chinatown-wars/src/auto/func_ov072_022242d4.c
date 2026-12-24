/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02002a58();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_02148bac();    /* extern */
extern M2C_UNK func_020b45f0;

s32 func_ov072_022242d4(s32 arg0) {
    func_02002a58(arg0 + 0x94);
    func_02148bac(arg0 + 0x1C, 0xE, 4, &func_020b45f0);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
