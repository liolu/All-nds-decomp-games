/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02001970(...);              
M2C_UNK func_02002008(...);              
M2C_UNK func_020a3818(...);        
M2C_UNK func_020b4054(...);           
M2C_UNK func_020b4124(...);           
M2C_UNK func_020b7d30(...);                 
M2C_UNK func_020b7f50(...); 
M2C_UNK func_ov062_02221370(...);                      
M2C_UNK func_ov062_02221390(...);              
M2C_UNK func_ov062_02221468(...); 
extern M2C_UNK data_ov062_02228694;

void func_ov062_022213dc(s8 *arg0) {
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];

    func_ov062_02221390(arg0 + 0xB0, 1);
    func_ov062_02221370();
    M2C_FIELD(arg0, s8 *, 0x128) = (s8) (1);
    func_020b7d30(arg0 + 0x118, 0x32);
    func_02002008(sp10, 1);
    func_02002008(sp14, 0x28);
    func_020a3818(sp30, &data_ov062_02228694);
    func_020b7f50(arg0 + 0x118, sp30, 1, 0, 0x21, sp14, sp10);
    func_020b4054(sp18, arg0 + 0x118);
    func_02001970(spC, 0xA000);
    func_ov062_02221468(sp24, sp18, spC);
    func_020b4124(arg0 + 0x118, sp24);
}
}
