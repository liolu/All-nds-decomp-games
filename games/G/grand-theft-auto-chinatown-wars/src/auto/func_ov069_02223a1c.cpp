/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a2660(...);                   
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a7650(...); 
M2C_UNK func_020ac968(...);         
M2C_UNK func_020b400c(...);        
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov069_022270d8;
extern M2C_UNK data_ov069_02227a20;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov069_02223a1c(s32 arg0) {
    s32 sp14[3];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];

    func_020b400c(spC, &data_021ec67c);
    func_020ac968(arg0 + 0x28, spC, 0x04000000);
    func_020a2660(spC);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov069_02227a20));
    func_02002008(sp8, 0x28);
    func_020a3818(sp14, &data_ov069_022270d8);
    func_020a7650(&data_021ec67c, sp14, sp8, sp0);
    func_02002a58(sp0);
}
}
