/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02016c80(...);                         
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a6d30(...);    
s32 func_020a6f30(...);                             
s32 func_020a74d8(...);                             
M2C_UNK func_020abdb8(...);              
M2C_UNK func_020abe24(...); 
M2C_UNK func_020b40d4(...);                    
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov062_022287d4;
extern M2C_UNK data_ov062_02228990;

void func_ov062_02221d90(s32 arg0) {
    s32 spC[3];
    s32 sp0[3];

    func_02016c80(arg0 + 0x38);
    func_020a3818(spC, &data_ov062_02228990);
    func_020abe24(&data_021ec67c, spC, 1, 1);
    func_020abdb8(&data_021ec67c, 0x96);
    if ((func_020a74d8(arg0 + 0x15C) != 0) && (func_020a6f30(arg0 + 0x15C) != 0)) {
        func_020a3818(sp0, &data_ov062_022287d4);
        func_020a6d30(arg0 + 0x15C, sp0, 0, 0);
        func_020b40d4(arg0 + 0x15C, 0xB4);
    }
}
}
