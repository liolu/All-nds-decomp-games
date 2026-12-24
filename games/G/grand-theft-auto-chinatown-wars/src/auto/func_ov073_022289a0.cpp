/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a7628(...); 
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov073_02230d90;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov073_022289a0(s32 arg0) {
    s32 sp8[1];
    s32 sp0[2];

    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov073_02230d90));
    func_02002008(sp8, 0x19);
    func_020a7628(arg0 + 0x1C, &data_021ec67c, sp8, sp0);
    func_02002a58(sp0);
}
}
