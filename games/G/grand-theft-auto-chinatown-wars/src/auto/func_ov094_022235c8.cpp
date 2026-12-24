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
M2C_UNK func_020a7e60(...); 
M2C_UNK func_020a7f1c(...); 
s32 func_020aa570(...);                             
M2C_UNK func_020aa758(...);           
M2C_UNK func_020aa800(...);                   
M2C_UNK func_020aa8d0(...);           
extern M2C_UNK data_021ec7a8;

void func_ov094_022235c8(s8 *arg0, s32 arg1) {
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 spC[2];
    s32 sp8[1];
    s32 var_r4;

    func_020a1984(sp1C);
    if (arg1 != 0) {
        func_02001970(sp18, 0x1000);
        func_02001960(sp1C, sp18);
    } else {
        func_02001970(sp14, 0x800);
        func_02001960(sp1C, sp14);
    }
    if (arg1 != 0) {
        var_r4 = (s32) (0);
    } else {
        var_r4 = (s32) (2);
    }
    if (func_020aa570(arg0 + 0x24) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x24)))->v();
    }
    func_020a6b2c(spC, arg0 + 0x1C);
    func_020a7e60(sp2C, &data_021ec7a8, spC, 4, 1);
    func_020aa8d0(arg0 + 0x24, sp2C);
    func_020aa800(sp2C);
    func_020a6bcc(spC);
    func_020aa758(sp20, arg0 + 0x24);
    func_02001968(sp8, sp1C);
    func_020a7f1c(&data_021ec7a8, sp20, 9, var_r4, sp8, 0);
    func_020aa800(sp20);
}
}
