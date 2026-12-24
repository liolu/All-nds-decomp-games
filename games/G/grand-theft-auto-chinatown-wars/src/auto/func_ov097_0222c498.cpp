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
M2C_UNK func_020aa800(...);                   
M2C_UNK func_020aa8d0(...);           
s32 func_ov097_022280b8(...);                    
extern M2C_UNK data_021ec7a8;

void func_ov097_0222c498(s8 *arg0) {
    s32 spC[3];
    s32 sp4[2];

    if (func_020aa570(arg0 + 0x24) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x24)))->v();
    }
    if (func_ov097_022280b8(arg0) != 0) {
        func_020a6b2c(sp4, arg0 + 0x38);
        func_020a7e60(spC, &data_021ec7a8, sp4, 4, 1);
        func_020aa8d0(arg0 + 0x24, spC);
        func_020aa800(spC);
        func_020a6bcc(sp4);
    }
}
}
