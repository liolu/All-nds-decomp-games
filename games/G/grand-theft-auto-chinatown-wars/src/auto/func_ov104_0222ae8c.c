/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_020a17c8();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_02148bac();    /* extern */
extern M2C_UNK func_02016c68;

s32 func_ov104_0222ae8c(s32 arg0) {
    func_020a17c8(arg0 + 0x2C);
    func_02148bac(arg0 + 0x1C, 2, 8, &func_02016c68);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
