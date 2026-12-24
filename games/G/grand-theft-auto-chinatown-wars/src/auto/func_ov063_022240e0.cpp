/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a75d0(...);           
s32 func_ov063_02222e38(...);                          
M2C_UNK func_ov063_02224090(...);                
extern M2C_UNK data_ov063_0222f128;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov063_022240e0(s8 *arg0) {
    s32 sp0[2];

    M2C_FIELD(arg0, s32 *, 0x24) = (s32) ((s32) (func_ov063_02222e38() + 0x3C));
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov063_0222f128));
    func_020a75d0(arg0 + 0x1C, sp0);
    func_02002a58(sp0);
    func_ov063_02224090(arg0);
}
}
