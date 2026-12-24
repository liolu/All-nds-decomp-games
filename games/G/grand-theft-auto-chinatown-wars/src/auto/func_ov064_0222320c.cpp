/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_020a3818(...);        
s32 func_020a74d8(...);                             
M2C_UNK func_020abd84(...);   
M2C_UNK func_020abdb8(...);              
M2C_UNK func_020b7b9c(...);                    
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov064_02225cd0;

void func_ov064_0222320c(s32 arg0) {
    s32 sp0[3];

    if (func_020a74d8(arg0 + 0x37C) != 0) {
        func_020b7b9c(arg0 + 0x37C, 1);
    }
    func_020a3818(sp0, &data_ov064_02225cd0);
    func_020abd84(&data_021ec67c, sp0, 1);
    func_020abdb8(&data_021ec67c, 0);
}
}
