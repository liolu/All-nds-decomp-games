/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK _s32_div_f(...);                       
M2C_UNK func_01ff91c0(...); 
M2C_UNK func_01fff558(...); 
M2C_UNK func_02001960(...);              
M2C_UNK func_02001968(...);              
M2C_UNK func_02001970(...);              
M2C_UNK func_02001c34(...); 
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
s32 func_020a2234(...);                        
s32 func_020a22f4(...);                             
M2C_UNK func_020a2b30(...);   
M2C_UNK func_020a2b90(...);   
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a6d30(...);    
s32 func_020a74d8(...);                             
M2C_UNK func_020b40d4(...);                 
M2C_UNK func_020b61e8(...);   
M2C_UNK func_ov058_02223164(...); 
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov058_0222d1fc;
extern M2C_UNK data_ov058_0222deb8;

void func_ov058_0222305c(s8 *arg0) {
    s32 sp44[3];
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];
    s32 temp_r5;

    if (func_020a74d8(arg0 + 0x48) != 0) {
        func_02001970(sp24, 0x199);
        func_020a2b90(sp28, arg0 + 0x34, sp24);
        func_02001960(arg0 + 0x34, sp28);
        temp_r5 = (s32) (func_020a22f4(arg0 + 0x34));
        func_02001970(sp14, 0x51);
        func_020a2b30(sp18, ((s32) (temp_r5) % (s32) (3)) - 1, sp14);
        func_ov058_02223164(sp20, arg0 + 0x34, sp18);
        func_02001960(arg0 + 0x34, sp20);
        if (func_020a2234(arg0 + 0x34, 1) != 0) {
            func_02001968(sp8, arg0 + 0x34);
            func_02002008(spC, 0);
            func_02002008(sp10, 0);
            func_02001c34(sp2C, sp10, spC, sp8);
            func_020a3818(sp38, &data_ov058_0222d1fc);
            func_01ff91c0(sp44, sp38, sp2C);
            func_020a6d30(arg0 + 0x48, sp44, 0, 0);
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov058_0222deb8));
            func_020b61e8(&data_021ebfe2, 1, sp0);
            func_02002a58(sp0);
            return;
        }
        M2C_FIELD(arg0, s8 *, 0x38) = (s8) (1);
        func_020b40d4(arg0 + 0x48, 0x14D);
    }
}
}
