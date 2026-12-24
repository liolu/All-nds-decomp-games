/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02001970(...);              
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a3818(...);        
s32 func_020a74d8(...);                       
M2C_UNK func_020a7674(...); 
M2C_UNK func_020abcc4(...);        
M2C_UNK func_020b4054(...);              
M2C_UNK func_020b4124(...);              
s32 func_020b780c(...);                             
M2C_UNK func_020b7d30(...);                    
M2C_UNK func_020b7f50(...); 
M2C_UNK func_ov078_0222529c(...); 
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov078_02230264;
extern M2C_UNK data_ov078_02231760;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov078_02225590(s32 arg0) {
    s32 sp6C[3];
    s32 sp60[3];
    s32 sp54[3];
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp28[2];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 spC[2];
    s32 var_r5;

    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020abcc4(sp28, &data_021ec67c);
        if (func_020a74d8(sp28) == 0) {
            var_r5 = (s32) (1);
        } else {
            var_r5 = (s32) (0);
        }
        func_02016c74(sp28);
        if (var_r5 != 0) {
            func_020b4054(sp60, arg0 + 0x1C);
            func_02001970(sp24, 0x19000);
            func_ov078_0222529c(sp6C, sp60, sp24);
            func_020b4124(arg0 + 0x1C, sp6C);
            func_020b7d30(arg0 + 0x1C, func_020b780c(0x50));
        } else {
            func_020b4054(sp48, arg0 + 0x1C);
            func_02001970(sp20, 0x28000);
            func_ov078_0222529c(sp54, sp48, sp20);
            func_020b4124(arg0 + 0x1C, sp54);
            func_020b7d30(arg0 + 0x1C, func_020b780c(0x64));
        }
        func_02002008(sp18, 1);
        func_02002008(sp1C, 0x28);
        func_020a3818(sp3C, &data_ov078_02230264);
        func_020b7f50(arg0 + 0x1C, sp3C, 0, 0, 0x20000000, sp1C, sp18);
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov078_02231760));
        func_020a3818(sp30, &data_ov078_02230264);
        func_02001970(sp14, 0x5000);
        func_020a7674(arg0 + 0x1C, sp30, sp14, spC);
        func_02002a58(spC);
    }
}
}
