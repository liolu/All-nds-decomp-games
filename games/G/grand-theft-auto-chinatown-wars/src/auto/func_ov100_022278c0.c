/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02002a58();                         /* extern */
M2C_UNK func_02016c74();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_02148bac();    /* extern */
M2C_UNK func_ov100_022277a8();                   /* extern */
extern M2C_UNK func_020a17c8;
extern M2C_UNK func_ov100_022278b0;

s32 func_ov100_022278c0(s32 arg0) {
    func_02016c74(arg0 + 0x20C);
    func_ov100_022277a8(arg0 + 0x1B8);
    func_02002a58(arg0 + 0x184);
    func_02148bac(arg0 + 0x160, 4, 8, &func_020a17c8);
    func_02148bac(arg0 + 0x1C, 4, 0x50, &func_ov100_022278b0);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
