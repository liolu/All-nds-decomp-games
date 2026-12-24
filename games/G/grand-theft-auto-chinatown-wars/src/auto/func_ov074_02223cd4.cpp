/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02016c80(...);                         
s32 func_020a1988(...);                             
M2C_UNK func_020a239c(...);                    
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a3b24(...);                    
M2C_UNK func_020a72ac(...);                    
M2C_UNK func_020abdb8(...);              
M2C_UNK func_020abe24(...); 
M2C_UNK func_020af454(...);                            
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov074_0222ddf4;

void func_ov074_02223cd4(s32 arg0) {
    s32 sp0[3];

    func_020af454();
    func_020a72ac(arg0 + 0x48, 0);
    func_020a72ac(arg0 + 0x50, 0);
    func_020a72ac(arg0 + 0x58, 0);
    func_020a72ac(arg0 + 0x60, 0);
    func_020a72ac(arg0 + 0x68, 0);
    func_020a72ac(arg0 + 0x70, 0);
    func_020a72ac(arg0 + 0x78, 0);
    func_020a3818(sp0, &data_ov074_0222ddf4);
    func_020abe24(&data_021ec67c, sp0, 1, 1);
    func_020abdb8(&data_021ec67c, 0x5A);
    func_020a239c(func_020a1988(0), 0);
    func_020a3b24(0, 1);
    func_020a239c(func_020a1988(0), 0);
    func_02016c80(arg0 + 0x40);
}
}
