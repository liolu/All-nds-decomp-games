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
s32 func_020a6f30(...);                             
s32 func_020a74d8(...);                             
M2C_UNK func_020a75c0(...);           
M2C_UNK func_020a7628(...); 
M2C_UNK func_020a7770(...);   
M2C_UNK func_020a77b0(...);           
s32 func_020aa5f0(...);    
M2C_UNK func_020ac720(...);      
M2C_UNK func_ov075_02222b80(...);                
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov075_02225d10;
extern M2C_UNK data_ov075_02226490;
extern M2C_UNK data_ov075_02226498;
extern M2C_UNK data_ov075_022264a0;
extern M2C_UNK data_ov075_022264a8;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov075_02222bf4(s8 *arg0) {
    s32 sp40[3];
    s32 sp34[3];
    s32 sp30[1];
    s32 sp28[2];
    s32 sp24[1];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];
    s32 temp_r5;

    if (func_020a74d8(arg0 + 0x60) == 0) {
        return;
    }
    if (func_020a6f30(arg0 + 0x60) != 0) {
        func_020a3818(sp40, (M2C_UNK *)((s8 *)&data_ov075_02225d10 + (0xC * M2C_FIELD(arg0, s32 *, 0x44))));
        func_02001970(sp30, 0x2000);
        func_020a1694(arg0 + 0x3C, sp40, sp30);
        func_020a6b2c(sp28, arg0 + 0x60);
        func_02001970(sp24, 0x1000);
        temp_r5 = (s32) (func_020aa5f0(arg0 + 0x3C, sp28, sp24));
        func_020a6bcc(sp28);
        if (temp_r5 != 0) {
            func_ov075_02222b80(arg0);
            return;
        }
        func_020a3818(sp34, (M2C_UNK *)((s8 *)&data_ov075_02225d10 + (0xC * M2C_FIELD(arg0, s32 *, 0x44))));
        func_020ac720(arg0 + 0x60, sp34, 0x100000);
        func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov075_022264a8));
        func_020a7770(arg0 + 0x60, arg0 + 0x3C, sp1C);
        func_02002a58(sp1C);
        func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov075_022264a0));
        func_020a77b0(arg0 + 0x60, sp14);
        func_02002a58(sp14);
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov075_02226498));
        func_020a75c0(arg0 + 0x60, spC);
        func_02002a58(spC);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov075_02226490));
        func_02002008(sp8, 8);
        func_020a7628(arg0 + 0x60, &data_021ec67c, sp8, sp0);
        func_02002a58(sp0);
    }
}
}
