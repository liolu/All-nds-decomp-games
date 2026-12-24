/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02001970(...);              
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a7600(...); 
M2C_UNK func_020a7770(...);      
M2C_UNK func_020a77b0(...);           
M2C_UNK func_020b7f50(...); 
M2C_UNK func_020b8bb8(...);           
s32 func_ov069_02222b70(...);               
M2C_UNK func_ov069_02222b78(...);                
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov069_02227668;
extern M2C_UNK data_ov069_02227a30;
extern M2C_UNK data_ov069_02227a40;
extern M2C_UNK data_ov069_02227a48;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov069_02223348(s8 *arg0) {
    s32 sp34[1];
    s32 sp30[1];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp14[1];
    s32 spC[2];

    func_02002008(sp30, 1);
    func_02002008(sp34, 0x28);
    func_020b7f50(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x78) + (0xC * M2C_FIELD(arg0, s32 *, 0x3C)), 0, 0, 0x20000000, sp34, sp30);
    func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov069_02227a48));
    func_020a7770(arg0 + 0x1C, func_ov069_02222b70(arg0 + 0x7C, M2C_FIELD(arg0, s32 *, 0x3C)), sp28);
    func_02002a58(sp28);
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov069_02227a40));
    func_020b8bb8(arg0 + 0x1C, sp20);
    func_02002a58(sp20);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov069_02227668));
    func_020a77b0(arg0 + 0x1C, sp18);
    func_02002a58(sp18);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov069_02227a30));
    func_02001970(sp14, 0x64000);
    func_020a7600(&data_021ec67c, arg0 + 0x1C, sp14, spC);
    func_02002a58(spC);
    func_ov069_02222b78(arg0);
}
}
