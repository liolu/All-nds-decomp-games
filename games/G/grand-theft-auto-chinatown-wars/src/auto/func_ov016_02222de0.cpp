/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
M2C_UNK func_02002008(...);              
M2C_UNK func_020a72ac(...);                 
s32 func_020a74d8(...);                          
M2C_UNK func_020a7f1c(...); 
s32 func_020aa570(...);                          
M2C_UNK func_020aa740(...);                   
M2C_UNK func_020aa758(...);           
M2C_UNK func_020aa800(...);                   
M2C_UNK func_020aa8d0(...);           
M2C_UNK func_ov016_02222edc(...); 
extern M2C_UNK data_021ec7a8;

void func_ov016_02222de0(s8 *arg0, s32 arg1) {
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 spC[3];
    s32 sp8[1];

    if (func_020aa570(arg0 + 0x3C) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x3C)))->v();
    }
    if (func_020aa570(arg0 + 0x4C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x4C)))->v();
    }
    if (func_020a74d8(arg0 + 0x344) != 0) {
        func_020a72ac(arg0 + 0x344, 0);
    }
    if (arg1 != 0) {
        func_020aa740(sp3C);
        func_ov016_02222edc(sp30, arg0, 1, sp3C);
        func_020aa8d0(arg0 + 0x4C, sp30);
        func_020aa800(sp30);
        func_020aa800(sp3C);
        func_020aa758(sp24, arg0 + 0x4C);
        func_ov016_02222edc(sp18, arg0, 0, sp24);
        func_020aa8d0(arg0 + 0x3C, sp18);
        func_020aa800(sp18);
        func_020aa800(sp24);
        if (((M2C_FIELD(arg0, s32 *, 0xC8) + 1) == M2C_FIELD(arg0, s32 *, 0xC4)) && (M2C_FIELD(arg0, s32 *, 0x58) == 1) && (func_020aa570(arg0 + 0x4C) != 0)) {
            func_020aa758(spC, arg0 + 0x4C);
            func_02002008(sp8, 1);
            func_020a7f1c(&data_021ec7a8, spC, 5, 3, sp8, 0);
            func_020aa800(spC);
        }
    }
}
}
