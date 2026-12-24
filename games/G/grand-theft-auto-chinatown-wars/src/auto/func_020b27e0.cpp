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
M2C_UNK func_020a7edc(...); 
M2C_UNK func_020a7f1c(...); 
M2C_UNK func_020a8004(...);   
s32 func_020aa570(...);                          
M2C_UNK func_020aa758(...);           
M2C_UNK func_020aa800(...);                   
M2C_UNK func_020aa8d0(...);           
s32 func_020bfc3c(...);                       
s32 func_020bfc6c(...);                       
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;

void func_020b27e0(s8 *arg0, s32 arg1, s32 arg2) {
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 spC[3];
    s32 sp8[1];

    if (arg1 == 0) {
        if (func_020aa570(arg0 + 0x50) == 0) {
            return;
        }
        ((VC1 *) (((s8 *) arg0 + 0x50)))->v();
        return;
    }
    if (((func_020bfc3c(&data_021ebfe9) != 0) && (M2C_FIELD(arg0, s32 *, 0x38) != 2)) || (func_020bfc6c(&data_021ebfe9) == 0x344)) {
        if (func_020aa570(arg0 + 0x50) != 0) {
            ((VC0 *) (((s8 *) arg0 + 0x50)))->v();
        }
    } else {
        if (arg2 != 0) {
            func_020a7edc(sp3C, &data_021ec7a8, arg0, 4, 1);
            func_020aa8d0(arg0 + 0x50, sp3C);
            func_020aa800(sp3C);
        } else {
            func_020a7edc(sp30, &data_021ec7a8, arg0, 4, 0);
            func_020aa8d0(arg0 + 0x50, sp30);
            func_020aa800(sp30);
        }
        if (M2C_FIELD(arg0, s32 *, 0x38) == 2) {
            func_020aa758(sp24, arg0 + 0x50);
            func_02002008(sp8, 1);
            func_020a7f1c(&data_021ec7a8, sp24, 0xB, 1, sp8, 0);
            func_020aa800(sp24);
        } else {
            func_020aa758(sp18, arg0 + 0x50);
            func_02002008(sp8, 1);
            func_020a7f1c(&data_021ec7a8, sp18, 9, 1, sp8, 0);
            func_020aa800(sp18);
        }
        func_020aa758(spC, arg0 + 0x50);
        func_020a8004(&data_021ec7a8, spC, 0x2A);
        func_020aa800(spC);
    }
}
}
