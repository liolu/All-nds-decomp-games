/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c74(...);                   
s32 func_020a6c54(...);            
s32 func_020a6f30(...);                       
s32 func_020a74d8(...);                       
M2C_UNK func_020a7628(...); 
M2C_UNK func_020abcc4(...);        
s32 func_ov080_022234c4(...);      
M2C_UNK func_ov080_0222403c(...);        
M2C_UNK func_ov080_02225ccc(...);         
M2C_UNK func_ov080_02225cf0(...);         
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov080_02229288;

void func_ov080_02225bc0(s32 arg0) {
    s32 sp3C[2];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];
    s32 var_r6;
    s32 var_r4;
    s32 temp_r4;
    s32 var_r4_2;

    func_ov080_0222403c(sp3C, arg0 + 0x94);
    var_r6 = (s32) (0);
    var_r4 = (s32) (0);
    if (func_020a74d8(sp3C) != 0) {
        func_ov080_0222403c(sp34, arg0 + 0x94);
        var_r6 = (s32) (1);
        if (func_020a6f30(sp34) != 0) {
            var_r4 = (s32) (1);
        }
    }
    if (var_r6 != 0) {
        func_02016c74(sp34);
    }
    func_02016c74(sp3C);
    if (var_r4 != 0) {
        func_020abcc4(sp2C, &data_021ec67c);
        func_ov080_0222403c(sp24, arg0 + 0x94);
        temp_r4 = (s32) (func_020a6c54(sp2C, sp24));
        func_02016c74(sp24);
        func_02016c74(sp2C);
        if (temp_r4 != 0) {
            func_ov080_0222403c(sp1C, arg0 + 0x94);
            func_ov080_0222403c(sp14, arg0 + 0xD8);
            if (func_ov080_022234c4(sp1C, sp14) == 3) {
                var_r4_2 = (s32) (1);
            } else {
                var_r4_2 = (s32) (0);
            }
            func_02016c74(sp14);
            func_02016c74(sp1C);
            if (var_r4_2 != 0) {
                func_ov080_02225ccc(arg0 + 0x228, 0xF, 1);
                func_ov080_02225cf0(arg0 + 0x228, 0x20000000, 1);
            }
        }
    }
    func_ov080_0222403c(spC, arg0 + 0xD8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov080_02229288));
    func_02002008(sp8, 0x50);
    func_020a7628(&data_021ec67c, spC, sp8, sp0);
    func_02002a58(sp0);
    func_02016c74(spC);
}
}
