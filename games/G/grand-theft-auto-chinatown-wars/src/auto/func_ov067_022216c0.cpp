/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02001ff8(...);        
s32 func_020a15a0(...);            
M2C_UNK func_020a2990(...);        
M2C_UNK func_020a2998(...); 
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a6cf8(...);              
s32 func_020a74d8(...);                             
extern M2C_UNK data_ov067_0222666c;
extern M2C_UNK data_ov067_02226678;

void func_ov067_022216c0(s8 *arg0) {
    s32 sp50[3];
    s32 sp44[3];
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp14[3];
    s32 sp8[3];
    s32 sp4[1];
    s32 sp0[1];

    if (func_020a74d8(arg0 + 0x38) != 0) {
        func_020a6cf8(sp50, arg0 + 0x38);
        func_020a3818(sp8, &data_ov067_02226678);
        func_02001ff8(sp14, sp50);
        func_020a3818(sp2C, &data_ov067_0222666c);
        func_02001ff8(sp38, sp50);
        func_020a2998(sp44, sp38, sp2C);
        func_020a2990(sp4, sp44);
        func_020a2998(sp20, sp14, sp8);
        func_020a2990(sp0, sp20);
        if (func_020a15a0(sp4, sp0) != 0) {
            M2C_FIELD(arg0, s32 *, 0x30) = (s32) (1);
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x30) = (s32) (0);
    }
}
}
