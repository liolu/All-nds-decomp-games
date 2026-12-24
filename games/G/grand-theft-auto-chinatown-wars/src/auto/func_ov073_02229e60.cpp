/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02001970(...);              
M2C_UNK func_02001ff8(...);        
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a16e8(...); 
M2C_UNK func_020a6b2c(...);           
M2C_UNK func_020a6bcc(...);                   
M2C_UNK func_020a7564(...);           
M2C_UNK func_020a7770(...);   
s32 func_020aa5f0(...);    
M2C_UNK func_020ac720(...);      
M2C_UNK func_ov073_02229e44(...);                
M2C_UNK func_ov073_0222a1b4(...);        
s32 func_ov073_0222df78(...);                          
M2C_UNK func_ov073_0222e040(...);             
extern M2C_UNK data_ov073_02230c00;
extern M2C_UNK data_ov073_02230c08;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov073_02229e60(s8 *arg0) {
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp18[2];
    s32 sp14[1];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];
    s32 temp_r4;
    s32 temp_r4_2;

    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov073_02230c08));
    func_ov073_0222e040(sp18);
    func_02002a58(sp18);
    temp_r4 = (s32) (func_ov073_0222df78() - 1);
    func_ov073_0222a1b4(sp2C, temp_r4);
    func_02002008(sp14, 3);
    func_020a16e8(arg0 + 0x50, sp2C, sp14);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x48) > temp_r4) {
        M2C_FIELD(arg0, s32 *, 0x48) = (s32) (temp_r4);
    }
    func_020a6b2c(spC, arg0 + 0x1C);
    func_02001970(sp8, 0x1000);
    temp_r4_2 = (s32) (func_020aa5f0(arg0 + 0x50, spC, sp8));
    func_020a6bcc(spC);
    if (temp_r4_2 != 0) {
        func_ov073_02229e44(arg0);
        return;
    }
    func_02001ff8(sp20, sp2C);
    func_020a7564(arg0 + 0x1C, sp20);
    func_020ac720(arg0 + 0x1C, sp2C, 0x20D00000);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov073_02230c00));
    func_020a7770(arg0 + 0x1C, arg0 + 0x50, sp0);
    func_02002a58(sp0);
}
}
