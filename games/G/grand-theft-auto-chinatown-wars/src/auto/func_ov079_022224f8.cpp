/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a7674(...); 
M2C_UNK func_020af454(...);                            
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov079_02224430;
extern M2C_UNK data_ov079_022248f0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov079_022224f8(s32 arg0) {
    s32 spC[3];
    s32 sp8[1];
    s32 sp0[2];

    func_020af454();
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov079_022248f0));
    func_02002008(sp8, 0x64);
    func_020a3818(spC, &data_ov079_02224430);
    func_020a7674(&data_021ec67c, spC, sp8, sp0);
    func_02002a58(sp0);
}
}
