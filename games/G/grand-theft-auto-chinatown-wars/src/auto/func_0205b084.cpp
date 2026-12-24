/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01ff84d8(...);   
M2C_UNK func_01ff91b0(...);            
M2C_UNK func_02011128(...);         
M2C_UNK func_020538f4(...);                            
M2C_UNK func_020602a0(...);               
extern M2C_UNK data_021818e4;

void func_0205b084(s8 *arg0, s32 arg1) {
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r1_2;
    s8 *temp_r1;

    if (M2C_FIELD(arg0, s32 *, 0x70) == 0) {
        func_020538f4(arg0, arg1);
        temp_r1 = (s8 *) (arg0 + 0xD4);
        func_01ff84d8(sp0, temp_r1, temp_r1);
        func_01ff91b0(sp10, sp0);
        if ((*(s32 *) sp10) >= 0x29) {
            (*(s32 *) sp8) = M2C_FIELD(arg0, s32 *, 0xD4);
            M2C_FIELD(sp8, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 0xD8));
            func_020602a0(arg0 + 0xBC, sp8);
            temp_r1_2 = (s32) ((s32) M2C_FIELD(arg0, s32 *, 0xD8) >> 0xC);
            if (((temp_r1_2 >= 0xF) || (temp_r1_2 <= -0xF)) && ((u32) M2C_FIELD(arg0, u8 *, 0x8F) > (u32) M2C_FIELD(arg0, u32 *, 0xA8))) {
                func_02011128(&data_021818e4, 0x34C, 0x10);
            }
            M2C_FIELD(arg0, s32 *, 0xD8) = (s32) (0);
            M2C_FIELD(arg0, s32 *, 0xD4) = (s32) ((s32) M2C_FIELD(arg0, s32 *, 0xD8));
        }
        M2C_FIELD(arg0, s32 *, 0x98) = (s32) (0);
        M2C_FIELD(arg0, s8 *, 0x101) = (s8) (0);
        M2C_FIELD(arg0, s32 *, 0x104) = (s32) (0);
    }
}
}
