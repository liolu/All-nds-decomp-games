/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a7600(...); 
M2C_UNK func_ov080_0222403c(...);        
M2C_UNK func_ov080_02225ccc(...);         
M2C_UNK func_ov080_02225cf0(...);         
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov080_022290f0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov080_02225d24(s32 arg0) {
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];

    func_ov080_02225ccc(arg0 + 0x228, 0x78, 1);
    func_ov080_02225cf0(arg0 + 0x228, 0x20000200, 1);
    func_ov080_0222403c(spC, arg0 + 0xD8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov080_022290f0));
    func_02002008(sp8, 0x50);
    func_020a7600(&data_021ec67c, spC, sp8, sp0);
    func_02002a58(sp0);
    func_02016c74(spC);
}
}
