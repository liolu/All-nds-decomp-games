/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_020a1650(...);              
M2C_UNK func_020a17c8(...);                   
M2C_UNK func_020a719c(...);                    
M2C_UNK func_020a71f4(...);                    
M2C_UNK func_020a723c(...);                    
M2C_UNK func_020a75ac(...);                    
M2C_UNK func_020abf54(...);                    
M2C_UNK func_020abffc(...);          
M2C_UNK func_020ac2f0(...);                    
M2C_UNK func_020ac300(...);                    
M2C_UNK func_020ad15c(...);               
M2C_UNK func_020ad208(...);                    
M2C_UNK func_020ad218(...);                    
M2C_UNK func_020ad47c(...);              

void func_ov060_022267a8(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp0[2];

    func_020a75ac(arg1, 1);
    func_020a723c(arg1, 1);
    func_020abf54(arg1, 0xC8);
    func_020a719c(arg1, 0);
    func_020a71f4(arg1, 1);
    func_020ad15c(arg1, 0, 0xB);
    func_020a1650(sp0, arg0 + 0xDF0);
    func_020ad47c(arg1, sp0);
    func_020a17c8(sp0);
    if (arg2 != 0) {
        func_020abffc(arg1, 5, 0x32, 0);
        func_020ac300(arg1, 1);
        func_020ac2f0(arg1, 0x2000);
        func_020ad208(arg1, 0x28);
        func_020ad218(arg1, 1);
    }
}
}
