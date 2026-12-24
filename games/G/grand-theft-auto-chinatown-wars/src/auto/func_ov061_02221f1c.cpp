/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_020a2290(...);              
M2C_UNK func_020a2990(...);        
M2C_UNK func_020a2998(...); 
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a6cf8(...);        
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov061_0222339c;

void func_ov061_02221f1c(void) {
    s32 sp1C[3];
    s32 sp10[3];
    s32 sp4[3];
    s32 sp0[1];

    func_020a3818(sp4, &data_ov061_0222339c);
    func_020a6cf8(sp10, &data_021ec67c);
    func_020a2998(sp1C, sp10, sp4);
    func_020a2990(sp0, sp1C);
    func_020a2290(sp0, 0x14);
}
}
