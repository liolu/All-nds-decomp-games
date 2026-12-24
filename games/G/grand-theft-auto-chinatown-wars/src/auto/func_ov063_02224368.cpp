/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a2660(...);                   
M2C_UNK func_020b400c(...);              
M2C_UNK func_ov063_022243a4(...); 
extern M2C_UNK data_ov063_0222f0a8;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov063_02224368(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_020b400c(sp8, arg0 + 0x1C);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov063_0222f0a8));
    func_ov063_022243a4(arg0 + 0x54, sp8, sp0);
    func_02002a58(sp0);
    func_020a2660(sp8);
}
}
