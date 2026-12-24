/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02002a58();                         /* extern */
M2C_UNK func_020a17c8();                         /* extern */
M2C_UNK func_020aa800();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_ov013_022278d8();                   /* extern */
M2C_UNK func_ov013_02227b60();                   /* extern */

s32 func_ov013_02228154(s32 arg0) {
    func_ov013_022278d8(arg0 + 0x860);
    func_02002a58(arg0 + 0x858);
    func_02002a58(arg0 + 0x850);
    func_020a17c8(arg0 + 0x848);
    func_020aa800(arg0 + 0x83C);
    func_ov013_02227b60(arg0 + 0x1C);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
