/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a2660(...);                   
s32 func_020a74d8(...);                       
M2C_UNK func_020b400c(...);        
M2C_UNK func_ov063_02229338(...);        
s32 func_ov063_0222c5d0(...);                 
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov063_0222fb1c;

void func_ov063_0222c574(M2C_UNK *arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_ov063_02229338(sp0, func_ov063_0222c5d0(&data_ov063_0222fb1c) + 0x1C);
    func_020b400c(sp8, sp0);
    func_02016c74(sp0);
    if (func_020a74d8(sp8) == 0) {
        func_020b400c(arg0, &data_021ec67c);
        func_020a2660(sp8);
        return;
    }
    func_020b400c(arg0, sp8);
    func_020a2660(sp8);
}
}
