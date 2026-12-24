/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002a58();                         /* extern */
M2C_UNK func_02016c68();                         /* extern */
M2C_UNK func_02016c74();                         /* extern */
M2C_UNK func_020a2660();                         /* extern */
M2C_UNK func_020a2a74();                         /* extern */
M2C_UNK func_020aa800();                         /* extern */

s32 func_ov045_02226150(s32 arg0) {
    func_02002a58(arg0 + 0x44);
    func_020a2a74(arg0 + 0x24);
    func_020a2660(arg0 + 0x1C);
    func_02016c74(arg0 + 0x14);
    func_020aa800(arg0 + 8);
    func_02016c68(arg0);
    return arg0;
}
