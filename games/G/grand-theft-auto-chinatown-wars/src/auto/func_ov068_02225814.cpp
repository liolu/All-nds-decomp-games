/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02001970(...);              
M2C_UNK func_02001ff8(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a7674(...); 
M2C_UNK func_ov068_02224df4(...);     
s32 func_ov068_0222586c(...);                          
extern M2C_UNK data_ov068_0222bfb0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov068_02225814(s8 *arg0) {
    s32 spC[3];
    s32 sp8[1];
    s32 sp0[2];
    s32 temp_r1;

    if (func_ov068_0222586c() != 0) {
        temp_r1 = (s32) (M2C_FIELD(arg0, s32 *, 0x24));
        if (temp_r1 != 0) {
            func_02001ff8(spC, temp_r1 + 0xC);
            func_ov068_02224df4(arg0, spC);
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov068_0222bfb0));
            func_02001970(sp8, 0x1000);
            func_020a7674(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x24) + 0xC, sp8, sp0);
            func_02002a58(sp0);
        }
    }
}
}
