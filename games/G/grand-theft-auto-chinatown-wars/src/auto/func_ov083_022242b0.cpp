/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
M2C_UNK func_020a4e24(...);                   
M2C_UNK func_020a6cf8(...);              
s32 func_020a74d8(...);                          
s32 func_020aa570(...);                             
s32 func_020ac0cc(...);                  
M2C_UNK func_020ad684(...);        
M2C_UNK func_020ad730(...);                   
M2C_UNK func_020bd448(...); 
M2C_UNK func_020bd540(...);              
M2C_UNK func_ov083_02224358(...);             
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;

void func_ov083_022242b0(s8 *arg0) {
    s32 sp1C[3];
    s32 sp14[2];
    s32 spC[2];

    if ((func_020ac0cc(&data_021ec67c, 1) != 3) && (func_020a74d8(arg0 + 0x24) != 0)) {
        func_020bd540(&data_021ebfe9, 1);
        func_ov083_02224358(sp14);
        func_020a6cf8(sp1C, arg0 + 0x24);
        func_020bd448(spC, &data_021ebfe9, 5, sp1C, 1, -1, 0);
        func_020ad684(sp14, spC);
        func_020a4e24(spC);
        func_020ad730(sp14);
        func_020bd540(&data_021ebfe9, 0);
        func_020a4e24(sp14);
    }
    if (func_020aa570(arg0 + 0x2C) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x2C)))->v();
    }
    if (func_020a74d8(arg0 + 0x24) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x24)))->v();
    }
}
}
