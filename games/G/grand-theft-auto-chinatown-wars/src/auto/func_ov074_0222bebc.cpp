/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a3818(...);        
s32 func_020a6c54(...);                  
M2C_UNK func_020a72ac(...);                    
s32 func_020a74d8(...);                             
M2C_UNK func_020abcc4(...);        
M2C_UNK func_020abe24(...); 
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov074_0222de30;

void func_ov074_0222bebc(s32 arg0) {
    s32 sp8[3];
    s32 sp0[2];
    s32 temp_r5;

    if (func_020a74d8(arg0 + 0x298) != 0) {
        func_020abcc4(sp0, &data_021ec67c);
        temp_r5 = (s32) (func_020a6c54(sp0, arg0 + 0x298));
        func_02016c74(sp0);
        if (temp_r5 != 0) {
            func_020a3818(sp8, &data_ov074_0222de30);
            func_020abe24(&data_021ec67c, sp8, 1, 1);
        }
        func_020a72ac(arg0 + 0x298, 0);
    }
}
}
