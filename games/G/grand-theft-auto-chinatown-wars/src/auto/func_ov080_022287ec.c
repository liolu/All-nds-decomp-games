/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02002a58();                         /* extern */
M2C_UNK func_02016c74();                         /* extern */
M2C_UNK func_ov080_02227b54();                   /* extern */
M2C_UNK func_ov080_02228014();                   /* extern */

s32 func_ov080_022287ec(s32 arg0) {
    func_02002a58(arg0 + 0x90);
    func_02002a58(arg0 + 0x88);
    func_02002a58(arg0 + 0x80);
    func_ov080_02227b54(arg0 + 0x44);
    func_02016c74(arg0 + 0x3C);
    func_02016c74(arg0 + 0x34);
    func_ov080_02228014(arg0);
    func_02001870(arg0);
    return arg0;
}
