/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001498();              /* extern */
M2C_UNK func_020545dc();                         /* extern */
M2C_UNK func_02056ad8();                         /* extern */
M2C_UNK func_02059ff8();                         /* extern */
M2C_UNK func_02068484();                         /* extern */
M2C_UNK func_ov153_02234d48();                   /* extern */
extern M2C_UNK data_027e0154;

s32 func_ov153_02235dbc(s32 arg0) {
    func_02056ad8(arg0 + 0x37C);
    func_ov153_02234d48(arg0 + 0x2F0);
    func_02059ff8(arg0 + 0x1C0);
    func_02068484(arg0 + 0xD8);
    func_020545dc(arg0);
    func_02001498(&data_027e0154, arg0);
    return arg0;
}
