/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c74(...);                   
M2C_UNK func_02016cbc(...);           
M2C_UNK func_020a243c(...);                   
M2C_UNK func_020a2660(...);                   
M2C_UNK func_020a2a28(...);                   
M2C_UNK func_020a2a3c(...);         
M2C_UNK func_020a2a74(...);                   
M2C_UNK func_020b4020(...);           
M2C_UNK func_020b785c(...);           
M2C_UNK func_ov074_02220c48(...);             
M2C_UNK func_ov074_02220e7c(...);                
M2C_UNK func_ov074_02229634(...);     

void func_ov074_02229c0c(s8 *arg0) {
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];
    s32 sp0[1];

    M2C_FIELD(arg0, s32 *, 0x70) = (s32) (0);
    func_ov074_02220c48(sp24);
    func_020b4020(arg0 + 0x74, sp24);
    func_020a2660(sp24);
    func_020a2a28(sp1C);
    func_020b785c(arg0 + 0x30, sp1C);
    func_02016c74(sp1C);
    M2C_FIELD(arg0, s8 *, 0x84) = (s8) (0);
    func_020a2a3c(sp14, 0, 0);
    func_02016cbc(arg0 + 0x88, sp14);
    func_02002a58(sp14);
    func_020a2a3c(spC, 0, 0);
    func_02016cbc(arg0 + 0x90, spC);
    func_02002a58(spC);
    func_020a2a3c(sp4, 0, 0);
    func_02016cbc(arg0 + 0x98, sp4);
    func_02002a58(sp4);
    func_020a243c(sp0);
    func_ov074_02229634(arg0 + 0x7C, sp0);
    func_020a2a74(sp0);
    func_ov074_02220e7c(arg0 + 0x44);
}
}
