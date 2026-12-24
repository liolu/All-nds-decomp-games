/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a6f74(...);                    
M2C_UNK func_020a7004(...); 
M2C_UNK func_020a71f4(...);                    
M2C_UNK func_020b785c(...);              
M2C_UNK func_020b7cc0(...);                    
M2C_UNK func_020b8bfc(...);                    
M2C_UNK func_ov078_0222b910(...);        

void func_ov078_0222b89c(s32 arg0) {
    s32 sp18[2];

    func_ov078_0222b910(sp18, arg0 + 0xB0);
    func_020b785c(arg0 + 0x2700, sp18);
    func_02016c74(sp18);
    func_020a7004(arg0 + 0x2700, 1, 1, 1, 1, 0, 1, 0, 0, 0);
    func_020a71f4(arg0 + 0x2700, 0);
    func_020a6f74(arg0 + 0x2700, 1);
    func_020b8bfc(arg0 + 0x2700, 0xC8);
    func_020b7cc0(arg0 + 0x2700, 0x50);
}
}
