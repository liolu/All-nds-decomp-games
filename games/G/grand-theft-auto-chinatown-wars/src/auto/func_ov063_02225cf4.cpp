/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02002008(...);              
M2C_UNK func_02016c74(...);                   
s32 func_020a2a14(...);                  
s32 func_020a74d8(...);                             
M2C_UNK func_020abcc4(...);        
M2C_UNK func_020b8494(...);    
M2C_UNK func_020b89f4(...);                         
M2C_UNK func_ov063_022242ec(...);                   
extern M2C_UNK data_021ec67c;

void func_ov063_02225cf4(s32 arg0) {
    s32 sp4[2];
    s32 sp0[1];
    s32 temp_r4;

    func_ov063_022242ec(arg0 + 0x88);
    func_ov063_022242ec(arg0 + 0x1C);
    if (func_020a74d8(arg0 + 0xD8) != 0) {
        func_020abcc4(sp4, &data_021ec67c);
        temp_r4 = (s32) (func_020a2a14(sp4, arg0 + 0xD8));
        func_02016c74(sp4);
        if (temp_r4 != 0) {
            func_020b89f4(arg0 + 0xD8);
            func_02002008(sp0, 1);
            func_020b8494(arg0 + 0xD8, 1, 0x21, sp0);
        }
    }
}
}
