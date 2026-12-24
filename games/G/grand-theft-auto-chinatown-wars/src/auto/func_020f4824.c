/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001498();              /* extern */
M2C_UNK func_02002968();                         /* extern */
M2C_UNK func_02023504();                         /* extern */
extern M2C_UNK data_027e0980;

s32 func_020f4824(s32 arg0) {
    func_02002968(arg0 + 0x62);
    func_02002968(arg0 + 0x5E);
    func_02002968(arg0 + 0x5A);
    func_02002968(arg0 + 0x56);
    func_02002968(arg0 + 0x52);
    func_02002968(arg0 + 0x4E);
    func_02002968(arg0 + 0x4A);
    func_02023504(arg0);
    func_02001498(&data_027e0980, arg0);
    return arg0;
}
