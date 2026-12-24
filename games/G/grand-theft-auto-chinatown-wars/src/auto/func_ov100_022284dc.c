/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02002a58();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_ov100_022277cc();                   /* extern */

s32 func_ov100_022284dc(s32 arg0) {
    func_02002a58(arg0 + 0xD4);
    func_02002a58(arg0 + 0xCC);
    func_ov100_022277cc(arg0 + 0x2C);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
