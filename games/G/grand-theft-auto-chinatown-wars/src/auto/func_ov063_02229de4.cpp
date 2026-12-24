/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02001c44(...);                   
s32 func_020a6f30(...);                             
s32 func_020a74d8(...);                             
M2C_UNK func_020abc28(...);                    
M2C_UNK func_020abd84(...);         
M2C_UNK func_020abf34(...);                    
M2C_UNK func_020acb28(...);                    
M2C_UNK func_020acedc(...);              
s32 func_ov063_02229e68(...);                  
s32 func_ov063_02229f38(...);                       
extern M2C_UNK data_021ec67c;

s32 func_ov063_02229de4(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp0[3];

    func_02001c44(sp0);
    if ((func_020a74d8(arg1) == 0) || (func_020a6f30(arg1) == 0)) {
        return (s32) (func_ov063_02229e68(arg0, arg2));
    }
    func_020abc28(arg0 + 0xC, arg1);
    func_020abd84(arg0 + 0xC, sp0, 1);
    func_020acb28(arg0 + 0xC, 1);
    func_020abf34(arg0 + 0xC, 0xFF);
    func_020acedc(arg0 + 0xC, 0xD);
    func_020acedc(&data_021ec67c, 6);
    if (arg2 != 0) {
        return (s32) (1);
    }
    return (s32) (func_ov063_02229f38(arg0));
}
}
