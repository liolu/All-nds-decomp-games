/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02016c68(...);                   
s32 func_020a74d8(...);                       
M2C_UNK func_020abffc(...);    
M2C_UNK func_020ac070(...);              
M2C_UNK func_ov080_02224028(...);        
M2C_UNK func_ov080_02224378(...);                   
extern M2C_UNK data_021ec67c;

void func_ov080_02224630(s8 *arg0) {
    s32 sp0[2];
    s32 temp_r5;

    func_ov080_02224028(sp0, arg0 + 0x10C);
    temp_r5 = (s32) (func_020a74d8(sp0));
    func_02016c68(sp0);
    if (temp_r5 != 0) {
        func_ov080_02224378(arg0 + 0x10C);
    }
    if (M2C_FIELD(arg0, s32 *, 0x84) != 0x1D) {
        func_020ac070(&data_021ec67c, 4);
        func_020abffc(&data_021ec67c, M2C_FIELD(arg0, s32 *, 0x84), M2C_FIELD(arg0, s32 *, 0x88), 1);
        return;
    }
    func_020ac070(&data_021ec67c, 4);
}
}
