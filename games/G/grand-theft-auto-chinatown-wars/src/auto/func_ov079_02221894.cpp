/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a719c(...);              
M2C_UNK func_020abd84(...);   
M2C_UNK func_020abdb8(...);              
M2C_UNK func_020ac720(...);   
M2C_UNK func_020ad194(...);                   
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov079_02224490;
extern M2C_UNK data_ov079_0222449c;

void func_ov079_02221894(void) {
    s32 spC[3];
    s32 sp0[3];

    func_020ad194(&data_021ec67c);
    func_020a3818(spC, &data_ov079_02224490);
    func_020abd84(&data_021ec67c, spC, 1);
    func_020abdb8(&data_021ec67c, 0xB4);
    func_020a3818(sp0, &data_ov079_0222449c);
    func_020ac720(&data_021ec67c, sp0, 0x100000);
    func_020a719c(&data_021ec67c, 1);
}
}
