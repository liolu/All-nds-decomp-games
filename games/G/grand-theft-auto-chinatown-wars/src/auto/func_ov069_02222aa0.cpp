/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a7770(...);      
M2C_UNK func_020a77b0(...);           
M2C_UNK func_020b61e8(...);   
M2C_UNK func_020b7f50(...); 
M2C_UNK func_020b8bb8(...);           
s32 func_ov069_02222b70(...);               
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov069_02227a78;
extern M2C_UNK data_ov069_02227a80;
extern M2C_UNK data_ov069_02227a88;
extern M2C_UNK data_ov069_02227a90;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov069_02222aa0(s8 *arg0) {
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];

    func_02002008(sp2C, 1);
    func_02002008(sp30, 0x28);
    func_020b7f50(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x78) + (0xC * M2C_FIELD(arg0, s32 *, 0x3C)), 1, 0, 0x20000000, sp30, sp2C);
    func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov069_02227a90));
    func_020a7770(arg0 + 0x1C, func_ov069_02222b70(arg0 + 0x7C, M2C_FIELD(arg0, s32 *, 0x3C)), sp24);
    func_02002a58(sp24);
    func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov069_02227a88));
    func_020a77b0(arg0 + 0x1C, sp1C);
    func_02002a58(sp1C);
    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov069_02227a80));
    func_020b8bb8(arg0 + 0x1C, sp14);
    func_02002a58(sp14);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov069_02227a78));
    func_020b61e8(&data_021ebfe2, 0x5A, spC);
    func_02002a58(spC);
}
}
