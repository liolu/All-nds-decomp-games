/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
M2C_UNK func_02016c80(...);                      
s32 func_02016cd0(...);                          
M2C_UNK func_020a4e24(...);                   
M2C_UNK func_020a6cf8(...);              
s32 func_020a74d8(...);                             
s32 func_020aa570(...);                             
M2C_UNK func_020ad684(...);        
M2C_UNK func_020ad730(...);                   
M2C_UNK func_020bd448(...); 
M2C_UNK func_ov088_022231f4(...);             
extern M2C_UNK data_021ebfe9;

void func_ov088_0222316c(s8 *arg0) {
    s32 sp1C[3];
    s32 sp14[2];
    s32 spC[2];

    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_ov088_022231f4(sp14);
        func_020a6cf8(sp1C, arg0 + 0x1C);
        func_020bd448(spC, &data_021ebfe9, 0, sp1C, 0x1F4, -1, 0);
        func_020ad684(sp14, spC);
        func_020a4e24(spC);
        func_020ad730(sp14);
        func_020a4e24(sp14);
    }
    if (func_020aa570(arg0 + 0x34) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x34)))->v();
    }
    if (func_02016cd0(arg0 + 0x5C) != 0) {
        func_02016c80(arg0 + 0x5C);
    }
}
}
