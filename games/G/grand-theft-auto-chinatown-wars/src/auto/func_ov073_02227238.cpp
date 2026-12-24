/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01ff8470(...);   
M2C_UNK func_02001968(...);                   
M2C_UNK func_02001c54(...);              

s32 func_ov073_02227238(s32 arg0) {
    s32 sp4[3];
    s32 sp0[1];

    func_02001968(sp0);
    func_01ff8470(sp4, arg0, sp0);
    func_02001c54(arg0, sp4);
    return (s32) (arg0);
}
}
