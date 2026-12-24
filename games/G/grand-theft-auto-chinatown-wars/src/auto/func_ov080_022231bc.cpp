/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
s32 func_020a74d8(...);                             
M2C_UNK func_020a7650(...); 
M2C_UNK func_020ace88(...);                    
M2C_UNK func_020ad194(...);                            
M2C_UNK func_020b7d30(...);                    
M2C_UNK func_020b7f50(...); 
M2C_UNK func_020b8bb8(...);              
s32 func_ov080_02223150(...);                  
extern M2C_UNK data_ov080_02229368;
extern M2C_UNK data_ov080_02229370;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov080_022231bc(s32 arg0) {
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp14[2];
    s32 spC[2];
    s32 temp_r5;
    s32 var_r4;

    if (func_020a74d8(arg0 + 0x68) != 0) {
        func_020b7d30(arg0 + 0x68, 0x78);
        func_02002008(sp20, 1);
        func_02002008(sp24, 0x28);
        func_020b7f50(arg0 + 0x68, arg0 + 0x78, 0, 0, 0x20000200, sp24, sp20);
        func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov080_02229370));
        func_02002008(sp1C, 0x1E);
        func_020a7650(arg0 + 0x68, arg0 + 0x90, sp1C, sp14);
        func_02002a58(sp14);
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov080_02229368));
        func_020b8bb8(arg0 + 0x68, spC);
        func_02002a58(spC);
    }
    var_r4 = (s32) (0);
    temp_r5 = (s32) (arg0 + 0x24);
    do {
        func_ov080_02223150(temp_r5, var_r4);
        if (func_020a74d8() != 0) {
            func_ov080_02223150(temp_r5, var_r4);
            func_020ad194();
            func_020ace88(func_ov080_02223150(temp_r5, var_r4), 0xD);
            func_020ace88(func_ov080_02223150(temp_r5, var_r4), 6);
        }
        var_r4 += 1;
    } while (var_r4 < 2);
}
}
