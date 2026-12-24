/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02016c80(...);                         
s32 func_020a1988(...);                             
M2C_UNK func_020a239c(...);                    
M2C_UNK func_020a3818(...);        
M2C_UNK func_020abd84(...);   
M2C_UNK func_020abdb8(...);              
M2C_UNK func_020af7f4(...);            
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov084_02225614;

void func_ov084_02220e2c(s8 *arg0) {
    s32 sp0[3];

    func_02016c80(arg0 + 0x40);
    func_020a3818(sp0, &data_ov084_02225614);
    func_020abd84(&data_021ec67c, sp0, 1);
    func_020abdb8(&data_021ec67c, 0xB4);
    func_020af7f4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x46);
    func_020a239c(func_020a1988(0), 0);
}
}
