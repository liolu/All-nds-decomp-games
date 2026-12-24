/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020b8b78(...);           
M2C_UNK func_020b8b98(...);           
M2C_UNK func_ov070_02224cf0(...);                
s32 func_ov070_02224d8c(...);                          
s32 func_ov070_02224e28(...);                    
extern M2C_UNK data_ov070_0222f6a0;
extern M2C_UNK data_ov070_0222f6a8;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov070_02224dc0(s8 *arg0) {
    s32 sp8[2];
    s32 sp0[2];

    M2C_FIELD(arg0, s32 *, 0xDC) = (s32) (func_ov070_02224d8c());
    if (func_ov070_02224e28(arg0 + 0x1C) != 0) {
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov070_0222f6a8));
        func_020b8b98(arg0 + 0xAC, sp8);
        func_02002a58(sp8);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov070_0222f6a0));
        func_020b8b78(arg0 + 0xAC, sp0);
        func_02002a58(sp0);
    }
    func_ov070_02224cf0(arg0);
}
}
