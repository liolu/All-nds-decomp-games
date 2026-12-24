/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02001970(...);              
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a6b2c(...);        
M2C_UNK func_020a6bcc(...);                   
s32 func_020a74d8(...);                       
M2C_UNK func_020a8364(...); 
M2C_UNK func_020a83f8(...); 
s32 func_020aa5f0(...);    
M2C_UNK func_020abcc4(...);        
s32 func_ov060_02227128(...);                          
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;

void func_ov060_02227070(s8 *arg0) {
    s32 sp1C[2];
    s32 sp14[2];
    s32 sp10[1];
    s32 temp_r5;
    s32 temp_r5_2;

    func_020abcc4(sp1C, &data_021ec67c);
    temp_r5 = (s32) (func_020a74d8(sp1C));
    func_02016c74(sp1C);
    if (temp_r5 != 0) {
        if ((s32) M2C_FIELD(arg0, s32 *, 0x214) >= 0) {
            func_020a8364(&data_021ec7a8, 0x4C5, 0, 0xD2, 0, 1, 1, 1);
            M2C_FIELD(arg0, s32 *, 0x214) = (s32) (-1);
        }
    } else {
        func_020a6b2c(sp14, &data_021ec67c);
        func_02001970(sp10, 0x1000);
        temp_r5_2 = (s32) (func_020aa5f0(arg0 + 0x204, sp14, sp10));
        func_020a6bcc(sp14);
        if ((temp_r5_2 != 0) && ((s32) M2C_FIELD(arg0, s32 *, 0x214) < func_ov060_02227128())) {
            func_020a83f8(&data_021ec7a8, 0x129, 0, 0xD2, 0, 0, 0);
            M2C_FIELD(arg0, s32 *, 0x214) = (s32) ((s32) (func_ov060_02227128() + 0x12C));
        }
    }
}
}
