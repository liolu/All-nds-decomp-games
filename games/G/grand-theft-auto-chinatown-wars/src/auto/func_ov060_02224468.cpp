/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a1694(...); 
M2C_UNK func_020a3818(...);           
M2C_UNK func_020a7770(...);   
M2C_UNK func_020ace78(...);        
M2C_UNK func_020b4054(...);           
M2C_UNK func_020b4124(...);           
M2C_UNK func_020b61e8(...);   
s32 func_020b780c(...);                             
M2C_UNK func_020b7d30(...);                 
M2C_UNK func_020b7f50(...); 
M2C_UNK func_ov060_02224574(...); 
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov060_02228934;
extern M2C_UNK data_ov060_02228e48;
extern M2C_UNK data_ov060_02228e50;
extern M2C_UNK data_ov060_02228f58;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov060_02224468(s8 *arg0) {
    s32 sp54[3];
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];

    func_02002008(sp2C, 4);
    func_020a3818(sp54, (M2C_UNK *)((s8 *)&data_ov060_02228934 + (0xC * M2C_FIELD(arg0, s32 *, 0x68))));
    func_020a1694(arg0 + 0x60, sp54, sp2C);
    func_020b7d30(arg0 + 0x30, func_020b780c(0x50));
    func_020b4054(sp3C, arg0 + 0x30);
    func_ov060_02224574(sp48, sp3C, func_020b780c(0x50));
    func_020b4124(arg0 + 0x30, sp48);
    func_02002008(sp24, 1);
    func_02002008(sp28, 0x28);
    func_020a3818(sp30, (M2C_UNK *)((s8 *)&data_ov060_02228934 + (0xC * M2C_FIELD(arg0, s32 *, 0x68))));
    func_020b7f50(arg0 + 0x30, sp30, 0, 0, 0x21, sp28, sp24);
    func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov060_02228f58));
    func_020a7770(arg0 + 0x30, arg0 + 0x60, sp1C);
    func_02002a58(sp1C);
    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov060_02228e50));
    func_020ace78(&data_021ec67c, sp14);
    func_02002a58(sp14);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov060_02228e48));
    func_020b61e8(&data_021ebfe2, 0xB4, spC);
    func_02002a58(spC);
}
}
