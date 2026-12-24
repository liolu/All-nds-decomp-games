/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02001970(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a6b2c(...);        
M2C_UNK func_020a6bcc(...);                   
M2C_UNK func_020a7770(...);   
s32 func_020aa5f0(...);       
M2C_UNK func_ov073_0222827c(...);                   
M2C_UNK func_ov073_0222828c(...);                   
M2C_UNK func_ov073_02228378(...); 
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov073_022300fc;
extern M2C_UNK data_ov073_02230108;
extern M2C_UNK data_ov073_022314e8;
extern M2C_UNK data_ov073_022314f8;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov073_0222829c(s32 arg0) {
    s32 sp30[3];
    s32 sp24[3];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];
    s32 temp_r5;
    s32 temp_r5_2;

    func_020a3818(sp24, &data_ov073_022300fc);
    func_020a3818(sp30, &data_ov073_02230108);
    func_ov073_02228378(arg0 + 0x30, sp30, sp24);
    func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov073_022314f8));
    func_020a7770(&data_021ec67c, arg0 + 0x30, sp1C);
    func_02002a58(sp1C);
    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov073_022314e8));
    func_020a7770(&data_021ec67c, arg0 + 0x38, sp14);
    func_02002a58(sp14);
    func_020a6b2c(spC, &data_021ec67c);
    func_02001970(sp8, 0x1000);
    temp_r5 = (s32) (func_020aa5f0(arg0 + 0x38, spC, sp8));
    func_020a6bcc(spC);
    if (temp_r5 != 0) {
        func_ov073_0222828c(arg0);
        return;
    }
    func_020a6b2c(sp0, &data_021ec67c);
    func_02001970(sp8, 0x1000);
    temp_r5_2 = (s32) (func_020aa5f0(arg0 + 0x30, sp0, sp8));
    func_020a6bcc(sp0);
    if (temp_r5_2 != 0) {
        func_ov073_0222827c(arg0);
    }
}
}
