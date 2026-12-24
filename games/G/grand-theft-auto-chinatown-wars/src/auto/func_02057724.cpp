/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01ff84d8(...);   
M2C_UNK func_01ff91b0(...);            
M2C_UNK func_02011128(...);         
M2C_UNK func_020538f4(...);                            
M2C_UNK func_020578dc(...);                      
M2C_UNK func_020602a0(...);               
extern M2C_UNK data_021818e4;

void func_02057724(s8 *arg0, s8 *arg1) {
    s32 sp20[1];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s16 temp_r0;
    s16 temp_r0_2;
    s32 temp_r1_2;
    s8 *temp_r1;

    if (M2C_FIELD(arg0, u8 *, 0xDF) == 0) {
        func_020538f4(arg0, arg1);
        temp_r1 = (s8 *) (arg0 + 0xB4);
        func_01ff84d8(sp0, temp_r1, temp_r1);
        func_01ff91b0(sp20, sp0);
        if ((*(s32 *) sp20) >= 0x8000) {
            M2C_FIELD(arg0, s8 *, 0xF8) = (s8) (0);
            (*(s32 *) sp18) = M2C_FIELD(arg0, s32 *, 0xB4);
            M2C_FIELD(sp18, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 0xB8));
            func_020602a0(arg0 + 0x98, sp18);
            temp_r1_2 = (s32) ((s32) M2C_FIELD(arg0, s32 *, 0xB4) >> 0xC);
            if ((temp_r1_2 >= 9) || (temp_r1_2 <= -9)) {
                func_02011128(&data_021818e4, 0x34C, 0x10);
            }
            func_020578dc(arg0);
            M2C_FIELD(arg0, s8 *, 0xE0) = (s8) (0);
        } else {
            temp_r0 = (s16) (M2C_FIELD(arg1, s16 *, 8));
            if ((((s32) temp_r0 < 0x40) || ((s32) temp_r0 > 0xC0)) && ((temp_r0_2 = M2C_FIELD(arg1, s16 *, 0xC), ((s32) temp_r0_2 < 0x40)) || ((s32) temp_r0_2 > 0xC0))) {
                if ((s32) M2C_FIELD(arg0, s32 *, 0xB4) < 0) {
                    (*(s32 *) sp10) = -0xC000;
                    M2C_FIELD(sp10, s32 *, 4) = (s32) (0);
                    func_020602a0(arg0 + 0x98, sp10);
                } else {
                    (*(s32 *) sp8) = 0xC000;
                    M2C_FIELD(sp8, s32 *, 4) = (s32) (0);
                    func_020602a0(arg0 + 0x98, sp8);
                }
            }
        }
        M2C_FIELD(arg0, s32 *, 0xBC) = (s32) ((s32) M2C_FIELD(arg1, s32 *, 0x10));
        M2C_FIELD(arg0, s32 *, 0xC0) = (s32) ((s32) M2C_FIELD(arg1, s32 *, 0x14));
    }
}
}
