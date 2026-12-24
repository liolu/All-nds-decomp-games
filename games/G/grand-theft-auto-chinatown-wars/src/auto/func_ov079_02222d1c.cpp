/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02016c74(...);                   
s32 func_020a6c54(...);                  
s32 func_020a74d8(...);                       
M2C_UNK func_020a8364(...); 
M2C_UNK func_020abcc4(...);        
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;

void func_ov079_02222d1c(s8 *arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 temp_r5;
    s32 temp_r5_2;

    func_020abcc4(sp18, &data_021ec67c);
    temp_r5 = (s32) (func_020a74d8(sp18));
    func_02016c74(sp18);
    if (temp_r5 != 0) {
        func_020abcc4(sp10, &data_021ec67c);
        temp_r5_2 = (s32) (func_020a6c54(sp10, arg0 + 0x48));
        func_02016c74(sp10);
        if ((temp_r5_2 != 0) && (M2C_FIELD(arg0, u8 *, 0x26B) == 0)) {
            func_020a8364(&data_021ec7a8, 0x4CA, 0, 0, 1, 1, 1, 1);
            M2C_FIELD(arg0, u8 *, 0x26B) = (u8) (1U);
        }
    }
}
}
