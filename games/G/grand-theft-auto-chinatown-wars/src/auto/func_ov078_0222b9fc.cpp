/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_020b01b8(...);                   
M2C_UNK func_ov078_0222a330(...);        
M2C_UNK func_ov078_0222ba98(...);                      
M2C_UNK func_ov078_0222bcd4(...); 
M2C_UNK func_ov078_0222c8dc(...); 
M2C_UNK func_ov078_0222cb80(...);        
M2C_UNK func_ov078_0222cb94(...);                   

void func_ov078_0222b9fc(s32 arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_ov078_0222ba98();
    func_ov078_0222a330(sp18, arg0 + 0x14D4);
    func_ov078_0222bcd4(arg0 + 0x1C, sp18, arg0 + 0x14DC, arg0 + 0x2284);
    func_020b01b8(sp18);
    func_ov078_0222a330(sp10, arg0 + 0x14C4);
    func_ov078_0222a330(sp8, arg0 + 0x14CC);
    func_ov078_0222c8dc(arg0 + 0xD98, sp10, sp8);
    func_020b01b8(sp8);
    func_020b01b8(sp10);
    func_ov078_0222a330(sp0, arg0 + 0x14C4);
    func_ov078_0222cb80(arg0 + 0x13E4, sp0);
    func_020b01b8(sp0);
    func_ov078_0222cb94(arg0 + 0xFD0);
}
}
