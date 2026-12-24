/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02001960(...);           
M2C_UNK func_02001c54(...);                    
M2C_UNK func_02001ff8(...);                   
s32 func_020a15a0(...);                  
M2C_UNK func_020a6cf8(...);        
M2C_UNK func_ov078_0222377c(...); 
extern M2C_UNK data_021ec67c;

void func_ov078_022246d8(s8 *arg0, s32 arg1, s32 arg2) {
    s32 sp10[3];
    s32 sp4[3];
    s32 sp0[1];

    func_02001ff8(sp4);
    func_020a6cf8(sp10, &data_021ec67c);
    func_ov078_0222377c(sp0, sp10, sp4);
    if (func_020a15a0(sp0, arg0 + 0x5C) != 0) {
        func_02001c54(arg0 + 0x4C, arg1);
        M2C_FIELD(arg0, s32 *, 0x58) = (s32) (arg2);
        func_02001960(arg0 + 0x5C, sp0);
    }
}
}
