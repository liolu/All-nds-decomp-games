/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02016c68(...);                   
M2C_UNK func_020a3818(...);        
M2C_UNK func_020abc14(...);        
s32 func_ov062_02221cdc(...);                  
M2C_UNK func_ov062_02221e54(...); 
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov062_02228960;
extern M2C_UNK data_ov062_0222896c;

void func_ov062_02221e08(s32 arg0) {
    s32 sp18[3];
    s32 spC[3];
    s32 sp4[2];

    func_020abc14(sp4, &data_021ec67c);
    func_020a3818(spC, &data_ov062_02228960);
    func_020a3818(sp18, &data_ov062_0222896c);
    func_ov062_02221e54(func_ov062_02221cdc(arg0 + 0x60, 2), sp4, sp18, spC, 1);
    func_02016c68(sp4);
}
}
