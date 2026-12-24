/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
M2C_UNK func_02001960(...);        
M2C_UNK func_02001968(...);        
M2C_UNK func_02001970(...);              
M2C_UNK func_020a1984(...);                   
M2C_UNK func_020a6b2c(...);           
M2C_UNK func_020a6bcc(...);                   
s32 func_020a74d8(...);                             
M2C_UNK func_020a7e60(...); 
M2C_UNK func_020a7f1c(...); 
s32 func_020aa570(...);                             
M2C_UNK func_020aa758(...);           
M2C_UNK func_020aa800(...);                   
M2C_UNK func_020aa8d0(...);           
extern M2C_UNK data_021ec7a8;

void func_ov094_02222798(s8 *arg0, s32 arg1, s32 arg2) {
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp1C[1];
    s32 sp14[2];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 var_r4;

    func_020a1984(sp1C);
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        if (func_020aa570(arg0 + 0x34) != 0) {
            ((VC0 *) (((s8 *) arg0 + 0x34)))->v();
        }
        func_020a6b2c(sp14, arg0 + 0x1C);
        func_020a7e60(sp2C, &data_021ec7a8, sp14, 4, 1);
        func_020aa8d0(arg0 + 0x34, sp2C);
        func_020aa800(sp2C);
        func_020a6bcc(sp14);
        if (arg1 != 0) {
            func_02001970(sp10, 0x1000);
            func_02001960(sp1C, sp10);
        } else {
            func_02001970(spC, 0xC00);
            func_02001960(sp1C, spC);
        }
        if (arg2 != 0) {
            var_r4 = (s32) (0);
        } else {
            var_r4 = (s32) (2);
        }
        func_020aa758(sp20, arg0 + 0x34);
        func_02001968(sp8, sp1C);
        func_020a7f1c(&data_021ec7a8, sp20, 5, var_r4, sp8, 0);
        func_020aa800(sp20);
    }
}
}
