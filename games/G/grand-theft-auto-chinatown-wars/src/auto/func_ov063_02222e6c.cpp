/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020b8b78(...);           
M2C_UNK func_020b8b98(...);           
M2C_UNK func_ov063_02222d9c(...);                
s32 func_ov063_02222e38(...);                          
s32 func_ov063_02222ed4(...);                    
extern M2C_UNK data_ov063_0222f260;
extern M2C_UNK data_ov063_0222f268;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov063_02222e6c(s8 *arg0) {
    s32 sp8[2];
    s32 sp0[2];

    M2C_FIELD(arg0, s32 *, 0xDC) = (s32) (func_ov063_02222e38());
    if (func_ov063_02222ed4(arg0 + 0x1C) != 0) {
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov063_0222f268));
        func_020b8b98(arg0 + 0xAC, sp8);
        func_02002a58(sp8);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov063_0222f260));
        func_020b8b78(arg0 + 0xAC, sp0);
        func_02002a58(sp0);
    }
    func_ov063_02222d9c(arg0);
}
}
