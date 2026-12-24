/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_020a3818(...);        
M2C_UNK func_ov064_02221ed0(...); 
M2C_UNK func_ov064_02221f84(...); 
extern M2C_UNK data_ov000_02218b24;
extern M2C_UNK data_ov064_02225c64;

void func_ov064_02221e9c(void) {
    s32 spC[3];
    s32 sp0[3];

    func_020a3818(spC, &data_ov064_02225c64);
    func_ov064_02221ed0(&data_ov000_02218b24, spC, 2);
    func_020a3818(sp0, &data_ov064_02225c64);
    func_ov064_02221f84(&data_ov000_02218b24, sp0, 1);
}
}
