/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020acdf8(...);           
M2C_UNK func_020ace68(...);           
M2C_UNK func_020ace78(...);           
extern M2C_UNK data_ov066_022275f0;
extern M2C_UNK data_ov066_02227670;
extern M2C_UNK data_ov066_02227860;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov066_022215a8(s8 *arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r2;
    s32 temp_r2_2;
    s32 temp_r2_3;

    if (M2C_FIELD(arg0, u8 *, 0x9E) == 0) {
        temp_r2 = (s32) (M2C_FIELD(arg0, s32 *, 0x70));
        if ((temp_r2 & 0x20000) || (0x40000 & temp_r2)) {
            func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov066_02227860));
            func_020ace68(arg0 + 0x1C, sp10);
            func_02002a58(sp10);
        }
        temp_r2_2 = (s32) (M2C_FIELD(arg0, s32 *, 0x70));
        if ((temp_r2_2 & 0x80000) || (0x100000 & temp_r2_2)) {
            func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov066_02227670));
            func_020ace78(arg0 + 0x1C, sp8);
            func_02002a58(sp8);
        }
        temp_r2_3 = (s32) (M2C_FIELD(arg0, s32 *, 0x70));
        if ((temp_r2_3 & 0x200000) || (0x400000 & temp_r2_3)) {
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov066_022275f0));
            func_020acdf8(arg0 + 0x1C, sp0);
            func_02002a58(sp0);
        }
    }
}
}
