/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_020a3818(...);        
M2C_UNK func_020abf90(...);                    
M2C_UNK func_020ac720(...);   
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov067_02226584;
extern M2C_UNK data_ov067_0222659c;

void func_ov067_02221188(s32 arg0) {
    s32 spC[3];
    s32 sp0[3];

    func_020a3818(spC, &data_ov067_0222659c);
    func_020ac720(&data_021ec67c, spC, 0x100000);
    func_020abf90(arg0 + 0x50, 1);
    func_020a3818(sp0, &data_ov067_02226584);
    func_020ac720(arg0 + 0x50, sp0, 0x100000);
}
}
