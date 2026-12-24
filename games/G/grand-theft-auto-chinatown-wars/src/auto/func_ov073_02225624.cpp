/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02001970(...);              
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a3818(...);        
M2C_UNK func_020b4054(...);              
M2C_UNK func_020b4124(...);              
M2C_UNK func_020b61e8(...);   
M2C_UNK func_020b7d30(...);                    
M2C_UNK func_020b7f50(...); 
M2C_UNK func_ov073_022256dc(...); 
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov073_0223021c;
extern M2C_UNK data_ov073_02231248;
extern M2C_UNK data_ov073_02231250;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov073_02225624(s32 arg0) {
    s32 sp40[3];
    s32 sp34[3];
    s32 sp28[3];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp14[2];
    s32 spC[2];

    func_02002008(sp20, 1);
    func_02002008(sp24, 0x28);
    func_020a3818(sp40, &data_ov073_0223021c);
    func_020b7f50(arg0 + 0xA0, sp40, 0, 1, 0x21, sp24, sp20);
    func_020b7d30(arg0 + 0xA0, 0x23);
    func_020b4054(sp28, arg0 + 0xA0);
    func_02001970(sp1C, 0x1E000);
    func_ov073_022256dc(sp34, sp28, sp1C);
    func_020b4124(arg0 + 0xA0, sp34);
    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov073_02231250));
    func_020b61e8(&data_021ebfe2, 4, sp14);
    func_02002a58(sp14);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov073_02231248));
    func_020b61e8(&data_021ebfe2, 6, spC);
    func_02002a58(spC);
}
}
