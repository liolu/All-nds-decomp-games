/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
M2C_UNK func_020a6b2c(...);              
M2C_UNK func_020a6bcc(...);                   
M2C_UNK func_020a7e60(...); 
s32 func_020aa570(...);                          
M2C_UNK func_020aa668(...);                     
M2C_UNK func_020aa800(...);                   
M2C_UNK func_020aa8d0(...);              
extern M2C_UNK data_021ec7a8;

void func_ov108_02222b00(s8 *arg0, s32 arg1, s8 arg2) {
    s32 spC[3];
    s32 sp4[2];

    if (arg1 != 0) {
        func_020a6b2c(sp4, arg0 + 0x1C);
        func_020a7e60(spC, &data_021ec7a8, sp4, 4, 1);
        func_020aa8d0(arg0 + 0x24, spC);
        func_020aa800(spC);
        func_020a6bcc(sp4);
        func_020aa668(arg0 + 0x24, arg2);
        M2C_FIELD(arg0, s8 *, 0x6C) = (s8) (arg2);
        return;
    }
    if (func_020aa570(arg0 + 0x24) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x24)))->v();
    }
}
}
