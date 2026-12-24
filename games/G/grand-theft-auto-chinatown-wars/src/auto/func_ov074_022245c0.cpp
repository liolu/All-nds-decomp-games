/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02001c34(...); 
M2C_UNK func_02001c54(...);           
M2C_UNK func_02002008(...);              
M2C_UNK func_02002010(...);                 
M2C_UNK func_020a6b2c(...);           
M2C_UNK func_020a6bcc(...);                   
M2C_UNK func_020a6e68(...); 
M2C_UNK func_020aaad8(...); 
M2C_UNK func_ov074_02220be0(...);     
s32 func_ov074_022245ac(...);                          
M2C_UNK func_ov074_02224648(...);           
extern M2C_UNK data_021ec67c;

void func_ov074_022245c0(s8 *arg0) {
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp14[3];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];

    M2C_FIELD(arg0, s32 *, 0x48) = (s32) ((s32) (func_ov074_022245ac() + 5));
    func_020a6b2c(sp0, arg0 + 0x1C);
    func_02002008(sp8, 0);
    func_02002008(spC, 0xC);
    func_02002008(sp10, 0);
    func_02001c34(sp20, sp10, spC, sp8);
    func_020a6e68(sp2C, &data_021ec67c, sp20);
    func_020aaad8(sp2C, sp0, arg0 + 0x4C);
    func_020a6bcc(sp0);
    func_ov074_02224648(arg0 + 0x50, 3);
    func_02002010(arg0 + 0x54, 0);
    func_ov074_02220be0(sp14, arg0 + 0x4C);
    func_02001c54(arg0 + 0x4C, sp14);
}
}
