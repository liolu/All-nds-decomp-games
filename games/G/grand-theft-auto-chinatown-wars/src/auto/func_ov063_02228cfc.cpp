/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02001970(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a7600(...); 
M2C_UNK func_ov063_02228c40(...);                   
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov063_0222ed80;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov063_02228cfc(s32 arg0) {
    s32 sp8[1];
    s32 sp0[2];

    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov063_0222ed80));
    func_02001970(sp8, 0x46000);
    func_020a7600(arg0 + 0x1C, &data_021ec67c, sp8, sp0);
    func_02002a58(sp0);
    func_ov063_02228c40(arg0);
}
}
