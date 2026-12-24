/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02001970(...);              
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a6b2c(...);              
M2C_UNK func_020a6bcc(...);                   
s32 func_020a6f30(...);                             
s32 func_020a74d8(...);                             
M2C_UNK func_020a7674(...); 
M2C_UNK func_020a7e60(...); 
M2C_UNK func_020a7f1c(...); 
s32 func_020aa570(...);                             
M2C_UNK func_020aa758(...);              
M2C_UNK func_020aa800(...);                   
M2C_UNK func_020aa8d0(...);              
M2C_UNK func_020ad0d0(...);          
M2C_UNK func_020af454(...);                         
M2C_UNK func_020b7cc0(...);                    
M2C_UNK func_020b7f50(...); 
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov078_02230270;
extern M2C_UNK data_ov078_02231768;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov078_022253e8(s32 arg0) {
    s32 sp50[3];
    s32 sp44[3];
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 spC[2];

    if (func_020a74d8(arg0 + 0x1C) == 0) {
        return;
    }
    func_020af454(arg0);
    if (func_020a74d8(arg0 + 0x2C) != 0) {
        func_020ad0d0(arg0 + 0x2C, 1, 0, 1);
    }
    if ((func_020aa570(arg0 + 0x34) != 0) && (func_020a74d8(arg0 + 0x2C) != 0) && (func_020a6f30(arg0 + 0x2C) != 0)) {
        func_020a6b2c(sp24, arg0 + 0x2C);
        func_020a7e60(sp50, &data_021ec7a8, sp24, 4, 1);
        func_020aa8d0(arg0 + 0x34, sp50);
        func_020aa800(sp50);
        func_020a6bcc(sp24);
        func_020aa758(sp44, arg0 + 0x34);
        func_02001970(sp20, 0x800);
        func_020a7f1c(&data_021ec7a8, sp44, 5, 2, sp20, 0);
        func_020aa800(sp44);
    }
    func_020b7cc0(arg0 + 0x1C, 0x32);
    func_02002008(sp18, 1);
    func_02002008(sp1C, 0x28);
    func_020a3818(sp38, &data_ov078_02230270);
    func_020b7f50(arg0 + 0x1C, sp38, 0, 0, 0x20000000, sp1C, sp18);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov078_02231768));
    func_020a3818(sp2C, &data_ov078_02230270);
    func_02001970(sp14, 0x5000);
    func_020a7674(arg0 + 0x1C, sp2C, sp14, spC);
    func_02002a58(spC);
}
}
