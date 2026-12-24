/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_020a8034(...);        
M2C_UNK func_020a80cc(...);              
M2C_UNK func_020a80f8(...);                   
M2C_UNK func_020a8108(...); 
M2C_UNK func_020a8364(...); 
M2C_UNK func_020aa740(...);                   
M2C_UNK func_020aa800(...);                   
extern M2C_UNK data_021ec7a8;

void func_ov068_02225eb4(s8 *arg0) {
    s32 sp1C[3];
    s32 sp10[3];

    func_020aa740(sp10);
    func_020a8034(sp1C, &data_021ec7a8);
    func_020a8108(&data_021ec7a8, sp1C, 0, 0x3C, 7, sp10);
    func_020aa800(sp10);
    func_020a80f8(&data_021ec7a8);
    func_020a80cc(&data_021ec7a8, 1);
    func_020a8364(&data_021ec7a8, 0x4C7, 0, 0xD2, 0, 0, 1, 1);
    M2C_FIELD(arg0, s8 *, 0x1C) = (s8) (0);
}
}
