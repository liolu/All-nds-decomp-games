/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_020a3818(...);        
M2C_UNK func_020abdb8(...);              
M2C_UNK func_020abe24(...); 
M2C_UNK func_020ad194(...);                   
M2C_UNK func_ov075_02221dc8(...);                   
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov075_02225c90;

void func_ov075_02221d64(s32 arg0) {
    s32 sp0[3];

    func_020ad194(&data_021ec67c);
    func_020a3818(sp0, &data_ov075_02225c90);
    func_020abe24(&data_021ec67c, sp0, 1, 1);
    func_020abdb8(&data_021ec67c, 0xB4);
    func_ov075_02221dc8(arg0);
}
}
