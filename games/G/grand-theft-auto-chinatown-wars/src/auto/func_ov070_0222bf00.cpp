/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02001970(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a7674(...); 
M2C_UNK func_020ace08(...);        
M2C_UNK func_020adcd8(...);        
M2C_UNK func_ov070_0222bba8(...);                   
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov070_0222eabc;
extern M2C_UNK data_ov070_0222f198;
extern M2C_UNK data_ov070_0222f1a0;
extern M2C_UNK data_ov070_0222f1a8;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov070_0222bf00(s32 arg0) {
    s32 sp1C[3];
    s32 sp14[2];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];

    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov070_0222f1a8));
    func_020ace08(&data_021ec67c, sp14);
    func_02002a58(sp14);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov070_0222f1a0));
    func_020adcd8(&data_021ec67c, spC);
    func_02002a58(spC);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov070_0222f198));
    func_020a3818(sp1C, &data_ov070_0222eabc);
    func_02001970(sp8, 0x46000);
    func_020a7674(&data_021ec67c, sp1C, sp8, sp0);
    func_02002a58(sp0);
    func_ov070_0222bba8(arg0);
}
}
