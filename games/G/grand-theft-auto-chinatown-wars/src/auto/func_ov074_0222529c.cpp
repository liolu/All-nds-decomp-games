/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02001970(...);              
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a1694(...); 
M2C_UNK func_020a3818(...);           
M2C_UNK func_020a6b2c(...);           
M2C_UNK func_020a6bcc(...);                   
M2C_UNK func_020a75c0(...);           
M2C_UNK func_020a7770(...);   
s32 func_020aa5f0(...);    
s32 func_020b780c(...);                             
M2C_UNK func_020b7d30(...);                 
M2C_UNK func_020b8194(...); 
M2C_UNK func_ov074_02225260(...);                
extern M2C_UNK data_ov074_0222e124;
extern M2C_UNK data_ov074_0222eb08;
extern M2C_UNK data_ov074_0222eb10;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov074_0222529c(s8 *arg0) {
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp38[1];
    s32 sp34[1];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 sp10[1];
    s32 temp_r5;

    func_02002008(sp30, 1);
    func_02002008(sp34, 0x28);
    func_02002008(sp38, 0x12);
    func_020a3818(sp48, (M2C_UNK *)((s8 *)&data_ov074_0222e124 + (0xC * M2C_FIELD(arg0, s32 *, 0x38))));
    func_020b8194(arg0 + 0x1C, sp48, sp38, 1, 0, 0x20000200, sp34, sp30);
    func_020b7d30(arg0 + 0x1C, func_020b780c(0x3C));
    func_02002008(sp2C, 0x19);
    func_020a3818(sp3C, (M2C_UNK *)((s8 *)&data_ov074_0222e124 + (0xC * M2C_FIELD(arg0, s32 *, 0x38))));
    func_020a1694(arg0 + 0x3C, sp3C, sp2C);
    func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov074_0222eb10));
    func_020a7770(arg0 + 0x1C, arg0 + 0x3C, sp24);
    func_02002a58(sp24);
    func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov074_0222eb08));
    func_020a75c0(arg0 + 0x1C, sp1C);
    func_02002a58(sp1C);
    func_020a6b2c(sp14, arg0 + 0x1C);
    func_02001970(sp10, 0x1000);
    temp_r5 = (s32) (func_020aa5f0(arg0 + 0x3C, sp14, sp10));
    func_020a6bcc(sp14);
    if (temp_r5 != 0) {
        func_ov074_02225260(arg0);
    }
}
}
