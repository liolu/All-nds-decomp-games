/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02001c34(...); 
M2C_UNK func_02002008(...);              
M2C_UNK func_020a6ac4(...);                   
M2C_UNK func_020a6bcc(...);                   
M2C_UNK func_020ad314(...); 
extern M2C_UNK data_021ec67c;

void func_ov073_022263ec(void) {
    s32 sp14[3];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];

    func_020a6ac4(sp0);
    func_02002008(sp8, 0);
    func_02002008(spC, 0);
    func_02002008(sp10, -1);
    func_02001c34(sp14, sp10, spC, sp8);
    func_020ad314(&data_021ec67c, sp14, 0x100000, sp0);
    func_020a6bcc(sp0);
}
}
