/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001498();              /* extern */
M2C_UNK func_02002968();                         /* extern */
M2C_UNK func_02023504();                         /* extern */
M2C_UNK func_02148bac(s32, s32, s32, M2C_UNK (*)(s32)); /* extern */
extern M2C_UNK data_027e0980;

s32 func_0203c3ac(s32 arg0) {
    func_02002968(arg0 + 0x96);
    func_02002968(arg0 + 0x92);
    func_02002968(arg0 + 0x8E);
    func_02002968(arg0 + 0x8A);
    func_02002968(arg0 + 0x86);
    func_02002968(arg0 + 0x82);
    func_02002968(arg0 + 0x7E);
    func_02002968(arg0 + 0x7A);
    func_02002968(arg0 + 0x76);
    func_02002968(arg0 + 0x72);
    func_02002968(arg0 + 0x6E);
    func_02002968(arg0 + 0x6A);
    func_02002968(arg0 + 0x66);
    func_02002968(arg0 + 0x62);
    func_02148bac(arg0 + 0x52, 4, 4, func_02002968);
    func_02002968(arg0 + 0x4E);
    func_02002968(arg0 + 0x4A);
    func_02023504(arg0);
    func_02001498(&data_027e0980, arg0);
    return arg0;
}
