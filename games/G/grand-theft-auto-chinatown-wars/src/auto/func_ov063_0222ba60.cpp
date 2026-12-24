/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a3818(...);        
s32 func_020a74d8(...);                       
M2C_UNK func_020b01b8(...);                   
M2C_UNK func_ov063_02225668(...);        
M2C_UNK func_ov063_02229338(...);        
M2C_UNK func_ov063_02229f38(...);                   
M2C_UNK func_ov063_0222ab88(...); 
M2C_UNK func_ov063_0222bae8(...);        
extern M2C_UNK data_ov063_0222e4fc;

void func_ov063_0222ba60(s32 arg0) {
    s32 sp1C[3];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];
    s32 var_r5;

    func_ov063_02229338(sp14, arg0 + 0x378);
    if (func_020a74d8(sp14) == 0) {
        var_r5 = (s32) (1);
    } else {
        var_r5 = (s32) (0);
    }
    func_02016c74(sp14);
    if (var_r5 != 0) {
        func_ov063_02225668(spC, arg0 + 0x298);
        func_020a3818(sp1C, &data_ov063_0222e4fc);
        func_ov063_0222ab88(arg0 + 0x378, spC, sp1C, 0x5A, 3);
        func_020b01b8(spC);
        func_ov063_02229f38(arg0 + 0x378);
        func_ov063_02229338(sp4, arg0 + 0x378);
        func_ov063_0222bae8(arg0 + 0x1C, sp4);
        func_02016c74(sp4);
    }
}
}
