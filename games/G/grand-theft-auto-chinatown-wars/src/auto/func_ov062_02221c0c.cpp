/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_020a3818(...);        
M2C_UNK func_020abdb8(...);              
M2C_UNK func_020abe24(...); 
M2C_UNK func_ov062_02221c40(...);                   
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov062_02228960;

void func_ov062_02221c0c(s32 arg0) {
    s32 sp0[3];

    func_020a3818(sp0, &data_ov062_02228960);
    func_020abe24(&data_021ec67c, sp0, 1, 1);
    func_020abdb8(&data_021ec67c, 0x5A);
    func_ov062_02221c40(arg0);
}
}
