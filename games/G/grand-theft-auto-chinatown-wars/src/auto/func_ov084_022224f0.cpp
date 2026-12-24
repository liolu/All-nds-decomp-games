/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02001970(...);              
M2C_UNK func_02001c54(...);              
M2C_UNK func_020a3818(...);           
M2C_UNK func_020aa618(...);         
s32 func_020b7774(...);                        
extern M2C_UNK data_ov084_0222580c;

void func_ov084_022224f0(s32 arg0, s32 arg1) {
    s32 sp4[3];
    s32 sp0[1];

    func_020a3818(sp4, (M2C_UNK *)((s8 *)&data_ov084_0222580c + (0xC * func_020b7774(0, 0x10))));
    func_02001c54(arg1, sp4);
    func_02001970(sp0, 0x1000);
    func_020aa618(arg0 + 0x40, arg1, sp0);
}
}
