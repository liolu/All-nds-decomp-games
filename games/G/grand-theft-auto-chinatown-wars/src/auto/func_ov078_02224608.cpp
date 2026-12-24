/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
M2C_UNK func_02001970(...);              
M2C_UNK func_020a6b2c(...);              
M2C_UNK func_020a6bcc(...);                   
M2C_UNK func_020a7e60(...); 
M2C_UNK func_020a7f1c(...); 
s32 func_020aa570(...);                             
M2C_UNK func_020aa758(...);              
M2C_UNK func_020aa800(...);                   
M2C_UNK func_020aa8d0(...);              
s32 func_ov078_0222483c(...);                          
extern M2C_UNK data_021ec7a8;

void func_ov078_02224608(s8 *arg0, s32 arg1) {
    s32 sp20[3];
    s32 sp14[3];
    s32 spC[2];
    s32 sp8[1];

    if (arg1 != 0) {
        if (func_ov078_0222483c() != 0) {
            func_020a6b2c(spC, arg0 + 0x1C);
            func_020a7e60(sp20, &data_021ec7a8, spC, 4, 1);
            func_020aa8d0(arg0 + 0x24, sp20);
            func_020aa800(sp20);
            func_020a6bcc(spC);
            func_020aa758(sp14, arg0 + 0x24);
            func_02001970(sp8, 0x800);
            func_020a7f1c(&data_021ec7a8, sp14, 0xA, 2, sp8, 0);
            func_020aa800(sp14);
        }
    } else if (func_020aa570(arg0 + 0x24) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x24)))->v();
    }
}
}
