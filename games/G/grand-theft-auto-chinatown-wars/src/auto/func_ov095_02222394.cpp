/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02001c44(...);                   
M2C_UNK func_02001c54(...);        
M2C_UNK func_020a2998(...); 
M2C_UNK func_020a6cf8(...);              
s32 func_020b40f4(...);                             
M2C_UNK func_020b43d0(...); 
s32 func_020b4410(...);             
M2C_UNK func_020b4438(...);              
M2C_UNK func_ov095_02222120(...);                
extern M2C_UNK data_021ebfe8;

void func_ov095_02222394(s8 *arg0) {
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 spC[3];
    u32 temp_r0;

    func_02001c44(sp30);
    func_020a6cf8(sp18, arg0 + 0x8C);
    func_020a6cf8(spC, arg0 + 0x84);
    func_020a2998(sp24, sp18, spC);
    func_02001c54(sp30, sp24);
    M2C_FIELD(arg0, s32 *, 0xA4) = (s32) (func_020b40f4(arg0 + 0xC0));
    M2C_FIELD(arg0, s32 *, 0xA8) = (s32) ((s32) M2C_FIELD(arg0, s32 *, 0xA4));
    M2C_FIELD(arg0, s32 *, 0xAC) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0xA4) + 0xB4));
    temp_r0 = (u32) (M2C_FIELD(arg0, u32 *, 0xB8));
    switch (temp_r0) {
    case 0:
        M2C_FIELD(arg0, s32 *, 0xAC) -= 0x1E;
        break;
    case 1:
        M2C_FIELD(arg0, s32 *, 0xAC) += 0x1E;
        break;
    case 2:
        M2C_FIELD(arg0, s32 *, 0xAC) -= 0x3C;
        break;
    case 3:
        M2C_FIELD(arg0, s32 *, 0xAC) += 0x3C;
        break;
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0xAC) > 0x167) {
        M2C_FIELD(arg0, s32 *, 0xAC) -= 0x168;
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0xAC) < 0) {
        M2C_FIELD(arg0, s32 *, 0xAC) += 0x168;
    }
    func_020b4438(&data_021ebfe8, M2C_FIELD(arg0, s32 *, 0xB4));
    func_020b43d0(&data_021ebfe8, 0x34F, 0x78, 0xD, 0, 0, 0x3F);
    M2C_FIELD(arg0, s32 *, 0xB4) = (s32) (func_020b4410(&data_021ebfe8, 0x199, 0x7F));
    func_ov095_02222120(arg0);
}
}
