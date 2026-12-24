/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02016c68(...);                   
M2C_UNK func_020a3818(...);        
M2C_UNK func_020abc28(...);              
M2C_UNK func_020abd84(...);         
M2C_UNK func_020abdb8(...);                    
M2C_UNK func_020ac40c(...);                    
M2C_UNK func_020acb28(...);                    
M2C_UNK func_020ad170(...);                    
M2C_UNK func_020bceb8(...); 
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov067_02226608;

void func_ov067_022248e4(s32 arg0) {
    s32 sp8[3];
    s32 sp0[2];

    func_020bceb8(sp0, &data_021ebfe9, 1, 0);
    func_020abc28(arg0 + 0x980, sp0);
    func_02016c68(sp0);
    func_020acb28(arg0 + 0x980, 1);
    func_020a3818(sp8, &data_ov067_02226608);
    func_020abd84(arg0 + 0x980, sp8, 1);
    func_020abdb8(arg0 + 0x980, 0x50);
    func_020ac40c(arg0 + 0x980, 0);
    func_020ad170(arg0 + 0x980, 1);
}
}
