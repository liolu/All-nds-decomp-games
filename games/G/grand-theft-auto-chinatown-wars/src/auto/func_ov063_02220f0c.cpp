/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a719c(...);              
M2C_UNK func_020a7298(...);              
M2C_UNK func_020a72ac(...);                    
M2C_UNK func_020abd84(...);   
M2C_UNK func_020abdb8(...);              
M2C_UNK func_020ac720(...);   
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov063_0222e5b0;
extern M2C_UNK data_ov063_0222e5d4;

void func_ov063_02220f0c(s32 arg0) {
    s32 spC[3];
    s32 sp0[3];

    func_020a72ac(arg0 + 0x50, 0);
    func_020a3818(spC, &data_ov063_0222e5d4);
    func_020abd84(&data_021ec67c, spC, 1);
    func_020abdb8(&data_021ec67c, 0);
    func_020a7298(&data_021ec67c, 1);
    func_020a719c(&data_021ec67c, 1);
    func_020a3818(sp0, &data_ov063_0222e5b0);
    func_020ac720(&data_021ec67c, sp0, 0x100000);
}
}
