/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02016c68(...);                   
M2C_UNK func_020a2660(...);                   
s32 func_020a6f30(...);                       
s32 func_020a74d8(...);                       
M2C_UNK func_020ac968(...);         
M2C_UNK func_020b400c(...);        
M2C_UNK func_ov073_0222a490(...);        
s32 func_ov073_0222ddf8(...);                          

void func_ov073_0222a440(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_ov073_0222a490(sp8, func_ov073_0222ddf8());
    if ((func_020a74d8(sp8) != 0) && (func_020a6f30(sp8) != 0)) {
        func_020b400c(sp0, sp8);
        func_020ac968(arg0 + 0x1C, sp0, 0x10D00000);
        func_020a2660(sp0);
    }
    func_02016c68(sp8);
}
}
