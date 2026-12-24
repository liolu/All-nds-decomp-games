/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_020a1684(...);                    
M2C_UNK func_020a3818(...);        
s32 func_020aa570(...);                             
M2C_UNK func_020ad9fc(...);              
M2C_UNK func_020adaa8(...);         
M2C_UNK func_020bde44(...);         
M2C_UNK func_020bde58(...);         
M2C_UNK func_020bde74(...);         
M2C_UNK func_ov064_02221ed0(...); 
M2C_UNK func_ov064_02221f84(...); 
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_02218b24;
extern M2C_UNK data_ov064_02225c64;

void func_ov064_02222a5c(s32 arg0) {
    s32 spC[3];
    s32 sp0[3];

    func_020a3818(spC, &data_ov064_02225c64);
    func_ov064_02221f84(&data_ov000_02218b24, spC, 0);
    func_020a3818(sp0, &data_ov064_02225c64);
    func_ov064_02221ed0(&data_ov000_02218b24, sp0, 1);
    func_020adaa8(&data_021ec67c, 0, 0);
    func_020ad9fc(&data_021ec67c, 0x64);
    func_020bde58(&data_021ebfe9, 0x64, 0);
    func_020bde44(&data_021ebfe9, 0x64, 0);
    func_020bde74(&data_021ebfe9, 0x64, 0);
    if (func_020aa570(arg0 + 0xA4) != 0) {
        func_020a1684(arg0 + 0xA4, 0);
    }
}
}
