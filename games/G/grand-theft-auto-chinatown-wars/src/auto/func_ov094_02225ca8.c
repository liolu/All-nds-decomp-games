/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02016c74();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_02148bac();    /* extern */
extern M2C_UNK func_ov094_022253c8;

s32 func_ov094_02225ca8(s32 arg0) {
    func_02016c74(arg0 + 0x2CC);
    func_02148bac(arg0 + 0x1C, 0xC, 0x38, &func_ov094_022253c8);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
