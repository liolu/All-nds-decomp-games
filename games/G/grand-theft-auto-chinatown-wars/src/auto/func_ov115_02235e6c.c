/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001498();              /* extern */
M2C_UNK func_020545dc();                         /* extern */
M2C_UNK func_02055bd0();                         /* extern */
M2C_UNK func_02059ff8();                         /* extern */
M2C_UNK func_02068484();                         /* extern */
M2C_UNK func_ov115_02234d48();                   /* extern */
extern M2C_UNK data_027e0154;

s32 func_ov115_02235e6c(s32 arg0) {
    func_ov115_02234d48(arg0 + 0x870);
    func_02068484(arg0 + 0x720);
    func_02068484(arg0 + 0x638);
    func_02068484(arg0 + 0x550);
    func_02055bd0(arg0 + 0x498);
    func_02055bd0(arg0 + 0x3E0);
    func_02059ff8(arg0 + 0x2C8);
    func_02059ff8(arg0 + 0x1B4);
    func_02059ff8(arg0 + 0xA0);
    func_020545dc(arg0);
    func_02001498(&data_027e0154, arg0);
    return arg0;
}
