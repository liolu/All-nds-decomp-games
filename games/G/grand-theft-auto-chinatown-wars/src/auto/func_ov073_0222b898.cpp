/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01ff91c0(...); 
M2C_UNK func_01fff558(...); 
M2C_UNK func_02001970(...);              
M2C_UNK func_02001c34(...); 
M2C_UNK func_02001ff8(...);        
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
s32 func_020a1988(...);                             
M2C_UNK func_020a1b58(...); 
M2C_UNK func_020a2a3c(...);         
M2C_UNK func_020a6b2c(...);        
M2C_UNK func_020a6bcc(...);                   
M2C_UNK func_020a6cf8(...);        
s32 func_020aa5f0(...);    
M2C_UNK func_020aeedc(...);              
M2C_UNK func_020b61e8(...);   
M2C_UNK func_ov073_02226904(...);     
M2C_UNK func_ov073_0222b880(...);                
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov073_02230a68;
extern M2C_UNK data_ov073_02230a70;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov073_0222b898(s8 *arg0) {
    s32 sp88[3];
    s32 sp7C[3];
    s32 sp70[3];
    s32 sp64[3];
    s32 sp58[3];
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 spC[2];
    s32 sp4[2];
    s32 temp_r4;
    s32 temp_r4_2;

    func_01fff558(sp38, arg0, *(PAIR8 *) (&data_ov073_02230a70));
    func_020b61e8(&data_021ebfe2, 1, sp38);
    func_02002a58(sp38);
    func_020a6b2c(sp30, &data_021ec67c);
    func_02001970(sp2C, 0x1000);
    temp_r4 = (s32) (func_020aa5f0(arg0 + 0xF70, sp30, sp2C));
    func_020a6bcc(sp30);
    if (temp_r4 != 0) {
        func_020a6cf8(sp88, &data_021ec67c);
        func_02002008(sp14, 0);
        func_02002008(sp18, 0);
        func_02002008(sp1C, 0);
        func_02001c34(sp40, sp1C, sp18, sp14);
        func_02001ff8(sp4C, sp88);
        func_02002008(sp20, 0x1E);
        func_02002008(sp24, -5);
        func_02002008(sp28, 0);
        func_02001c34(sp64, sp28, sp24, sp20);
        func_02001ff8(sp70, sp88);
        temp_r4_2 = (s32) (func_020a1988(0));
        func_01ff91c0(sp7C, sp70, sp64);
        func_01ff91c0(sp58, sp4C, sp40);
        func_020a1b58(temp_r4_2, sp7C, sp58, 0x1E, 0);
        if (M2C_FIELD(arg0, u8 *, 0xF78) == 0) {
            M2C_FIELD(arg0, u8 *, 0xF78) = (u8) (1U);
            func_020aeedc(&data_021ec67c, 0);
            func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov073_02230a68));
            func_ov073_02226904(arg0, spC);
            func_02002a58(spC);
        }
    } else if (M2C_FIELD(arg0, u8 *, 0xF78) != 0) {
        M2C_FIELD(arg0, u8 *, 0xF78) = (u8) (0U);
        func_ov073_0222b880(arg0);
        func_020a2a3c(sp4, 0, 0);
        func_ov073_02226904(arg0, sp4);
        func_02002a58(sp4);
    }
}
}
