/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a8364(...); 
M2C_UNK func_020abcc4(...);        
s32 func_020b7ae0(...);                       
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;

void func_ov081_02226a14(s8 *arg0) {
    s32 sp10[2];
    s32 var_r4;

    if (M2C_FIELD(arg0, u8 *, 0x844) == 0) {
        func_020abcc4(sp10, &data_021ec67c);
        if (func_020b7ae0(sp10) < 3) {
            var_r4 = (s32) (1);
        } else {
            var_r4 = (s32) (0);
        }
        func_02016c74(sp10);
        if (var_r4 != 0) {
            func_020a8364(&data_021ec7a8, 0x4C8, 0, 0xD2, 0, 1, 1, 1);
            return;
        }
        func_020a8364(&data_021ec7a8, 0x4C9, 0, 0xD2, 0, 1, 1, 1);
    }
}
}
