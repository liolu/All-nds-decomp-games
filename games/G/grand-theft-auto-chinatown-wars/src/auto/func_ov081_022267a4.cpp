/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02001970(...);              
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02018054(...); 
M2C_UNK func_020a6b2c(...);        
M2C_UNK func_020a6bcc(...);                   
M2C_UNK func_020a75c0(...);              
M2C_UNK func_020a7674(...); 
M2C_UNK func_020a8364(...); 
s32 func_020aa5f0(...);       
M2C_UNK func_020aa9e0(...);              
M2C_UNK func_020adcd8(...);        
M2C_UNK func_ov081_022246c0(...);        
M2C_UNK func_ov081_02226700(...);                   
s32 func_ov081_022271c8(...);                       
M2C_UNK func_ov081_022271d8(...); 
M2C_UNK func_ov081_02227218(...); 
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov081_02228618;
extern M2C_UNK data_ov081_02228940;
extern M2C_UNK data_ov081_02228960;
extern M2C_UNK data_ov081_02228980;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov081_022267a4(s32 arg0) {
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp4C[1];
    s32 sp48[1];
    s32 sp44[1];
    s32 sp40[1];
    s32 sp3C[1];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 sp10[1];
    s32 temp_r5;

    func_020a8364(&data_021ec7a8, 0x4CA, 0, 0xD2, 0, 1, 1, 1);
    (*(s32 *) sp48) = func_ov081_022271c8(arg0);
    func_02002008(sp4C, 6);
    func_ov081_022271d8(sp5C, arg0, sp4C);
    func_02018054(arg0 + 0x848, sp5C, sp48, 2, 7, 0);
    func_02002008(sp44, 3);
    func_020aa9e0(arg0 + 0x848, sp44);
    func_01fff558(sp34, arg0, *(PAIR8 *) (&data_ov081_02228618));
    func_02002008(sp3C, 3);
    func_02002008(sp40, 4);
    func_ov081_02227218(sp50, arg0, sp40);
    func_020a7674(&data_021ec67c, sp50, sp3C, sp34);
    func_02002a58(sp34);
    func_01fff558(sp2C, arg0, *(PAIR8 *) (&data_ov081_02228980));
    func_020adcd8(&data_021ec67c, sp2C);
    func_02002a58(sp2C);
    func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov081_02228960));
    func_ov081_022246c0(arg0, sp24);
    func_02002a58(sp24);
    func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov081_02228940));
    func_020a75c0(arg0 + 0x1E0, sp1C);
    func_02002a58(sp1C);
    func_020a6b2c(sp14, &data_021ec67c);
    func_02001970(sp10, 0x1000);
    temp_r5 = (s32) (func_020aa5f0(arg0 + 0x848, sp14, sp10));
    func_020a6bcc(sp14);
    if (temp_r5 != 0) {
        func_ov081_02226700(arg0);
    }
}
}
