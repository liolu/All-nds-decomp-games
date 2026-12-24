/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02001970(...);              
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a2660(...);                   
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a7790(...);   
M2C_UNK func_020b400c(...);              
M2C_UNK func_020b4054(...);              
M2C_UNK func_020b4124(...);              
M2C_UNK func_020b7f50(...); 
M2C_UNK func_020b83e0(...); 
M2C_UNK func_ov062_02221468(...); 
s32 func_ov062_02222ca0(...);               
s32 func_ov062_02223714(...);               
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov062_0222870c;
extern M2C_UNK data_ov062_02228e70;
extern M2C_UNK data_ov062_02228e78;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov062_0222371c(s8 *arg0) {
    s32 sp50[3];
    s32 sp44[3];
    s32 sp38[3];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];
    s32 temp_r6;
    s32 var_r4;
    s8 *temp_r5;

    if (M2C_FIELD(arg0, u8 *, 0x128) != 0) {
        func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov062_02228e78));
        func_020a7790(&data_021ec67c, func_ov062_02222ca0(arg0 + 0x20, 0), sp30);
        func_02002a58(sp30);
    } else {
        func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov062_02228e70));
        func_020a7790(&data_021ec67c, func_ov062_02222ca0(arg0 + 0x20, 4), sp28);
        func_02002a58(sp28);
    }
    var_r4 = (s32) (0);
    temp_r5 = (s8 *) (arg0 + 0x6C);
    do {
        if (var_r4 == 0) {
            func_02002008(sp20, 1);
            func_02002008(sp24, 0x28);
            func_020a3818(sp50, &data_ov062_0222870c);
            func_020b7f50(func_ov062_02223714(temp_r5, var_r4), sp50, 0, 0, 0x21, sp24, sp20);
        } else {
            func_020b400c(sp18, func_ov062_02223714(temp_r5, 0));
            func_02002008(sp10, 1);
            func_02002008(sp14, 0x28);
            func_020b83e0(func_ov062_02223714(temp_r5, var_r4), sp18, 0, 0, 0x10, sp14, sp10);
            func_020a2660(sp18);
        }
        temp_r6 = (s32) (func_ov062_02223714(temp_r5, var_r4));
        func_020b4054(sp38, func_ov062_02223714(temp_r5, var_r4));
        func_02001970(spC, 0x1E000);
        func_ov062_02221468(sp44, sp38, spC);
        func_020b4124(temp_r6, sp44);
        var_r4 += 1;
    } while (var_r4 < 5);
}
}
