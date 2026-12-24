/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02001ff8(...);        
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
s32 func_020a15a0(...);            
M2C_UNK func_020a2990(...);        
M2C_UNK func_020a2998(...); 
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a6cf8(...);        
M2C_UNK func_020a7674(...); 
M2C_UNK func_020abf64(...);              
M2C_UNK func_020ac720(...);   
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov064_02225cc4;
extern M2C_UNK data_ov064_02225cdc;
extern M2C_UNK data_ov064_022261c0;
extern M2C_UNK data_ov064_022261c8;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov064_02222bd4(s32 arg0) {
    s32 sp98[3];
    s32 sp8C[3];
    s32 sp80[3];
    s32 sp74[3];
    s32 sp68[3];
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp44[3];
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];

    func_020abf64(&data_021ec67c, 1);
    func_020a6cf8(sp98, &data_021ec67c);
    func_020a3818(sp50, &data_ov064_02225cdc);
    func_02001ff8(sp5C, sp98);
    func_020a3818(sp74, &data_ov064_02225cc4);
    func_02001ff8(sp80, sp98);
    func_020a2998(sp8C, sp80, sp74);
    func_020a2990(sp1C, sp8C);
    func_020a2998(sp68, sp5C, sp50);
    func_020a2990(sp18, sp68);
    if (func_020a15a0(sp1C, sp18) != 0) {
        func_020a3818(sp44, &data_ov064_02225cc4);
        func_020ac720(&data_021ec67c, sp44, 0x03000000);
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov064_022261c8));
        func_02002008(sp14, 3);
        func_020a3818(sp38, &data_ov064_02225cc4);
        func_020a7674(&data_021ec67c, sp38, sp14, spC);
        func_02002a58(spC);
        return;
    }
    func_020a3818(sp2C, &data_ov064_02225cdc);
    func_020ac720(&data_021ec67c, sp2C, 0x03000000);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov064_022261c0));
    func_02002008(sp8, 3);
    func_020a3818(sp20, &data_ov064_02225cdc);
    func_020a7674(&data_021ec67c, sp20, sp8, sp0);
    func_02002a58(sp0);
}
}
