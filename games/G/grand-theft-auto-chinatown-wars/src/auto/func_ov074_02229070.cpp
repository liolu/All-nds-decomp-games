/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
M2C_UNK func_020a6b2c(...);              
M2C_UNK func_020a6bcc(...);                   
s32 func_020a74d8(...);                             
M2C_UNK func_020a7e60(...); 
s32 func_020aa570(...);                             
M2C_UNK func_020aa800(...);                   
M2C_UNK func_020aa8d0(...);              
extern M2C_UNK data_021ec7a8;

void func_ov074_02229070(s8 *arg0, s32 arg1) {
    s32 sp20[3];
    s32 sp14[3];
    s32 spC[2];
    s32 sp4[2];

    if ((arg1 != 0) && (func_020aa570(arg0 + 0x2C) == 0)) {
        if (func_020a74d8(arg0 + 0x54) != 0) {
            func_020a6b2c(spC, arg0 + 0x54);
            func_020a7e60(sp20, &data_021ec7a8, spC, 4, 1);
            func_020aa8d0(arg0 + 0x2C, sp20);
            func_020aa800(sp20);
            func_020a6bcc(spC);
            return;
        }
        func_020a6b2c(sp4, arg0 + 0x24);
        func_020a7e60(sp14, &data_021ec7a8, sp4, 4, 1);
        func_020aa8d0(arg0 + 0x2C, sp14);
        func_020aa800(sp14);
        func_020a6bcc(sp4);
        return;
    }
    if ((arg1 == 0) && (func_020aa570(arg0 + 0x2C) != 0)) {
        ((VC0 *) (((s8 *) arg0 + 0x2C)))->v();
    }
}
}
