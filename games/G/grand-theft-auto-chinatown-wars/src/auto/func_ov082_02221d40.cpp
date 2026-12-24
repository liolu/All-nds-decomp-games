/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02016c68(...);                   
M2C_UNK func_0209a8ec(...);        
M2C_UNK func_020a6b2c(...);           
M2C_UNK func_020a6bcc(...);                   
M2C_UNK func_020ad194(...);                   
M2C_UNK func_ov082_02221d9c(...);           

void func_ov082_02221d40(s8 *arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r1;
    s8 *temp_r2;

    temp_r1 = (s32) (M2C_FIELD(arg0, s32 *, 0x208) * 0x50);
    temp_r2 = (s8 *) (arg0 + temp_r1);
    if (M2C_FIELD(temp_r2, u8 *, 0x64) != 0) {
        func_020a6b2c(sp0, arg0 + 0x20 + temp_r1);
        func_0209a8ec(sp8, sp0);
        func_020a6bcc(sp0);
        func_020ad194(sp8);
        func_ov082_02221d9c(arg0, M2C_FIELD(arg0, s32 *, 0x208));
        func_02016c68(sp8);
        return;
    }
    M2C_FIELD(temp_r2, s32 *, 0x1C) = (s32) (3);
}
}
