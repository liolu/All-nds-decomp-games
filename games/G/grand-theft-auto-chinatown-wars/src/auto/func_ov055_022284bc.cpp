/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02001970(...);              
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a1694(...); 
M2C_UNK func_020a6b2c(...);        
M2C_UNK func_020a6bcc(...);                   
M2C_UNK func_020a6cf8(...);        
M2C_UNK func_020a7790(...); 
s32 func_020aa570(...);                          
s32 func_020aa5f0(...);    
M2C_UNK func_020af454(...);                            
M2C_UNK func_ov055_02227f64(...);                
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov055_0222cb78;

void func_ov055_022284bc(s8 *arg0) {
    s32 sp18[3];
    s32 sp14[1];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];
    s32 temp_r5;

    if (M2C_FIELD(arg0, u8 *, 0x20C) == 0) {
        M2C_FIELD(arg0, s8 *, 0x20D) = (s8) (1);
        func_020af454(arg0);
        if (func_020aa570(arg0 + 0x204) != 0) {
            ((VC0 *) (((s8 *) arg0 + 0x204)))->v();
        }
        func_02002008(sp14, 0x32);
        func_020a6cf8(sp18, &data_021ec67c);
        func_020a1694(arg0 + 0x204, sp18, sp14);
        func_020a6b2c(spC, &data_021ec67c);
        func_02001970(sp8, 0x1000);
        temp_r5 = (s32) (func_020aa5f0(arg0 + 0x204, spC, sp8));
        func_020a6bcc(spC);
        if (temp_r5 != 0) {
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov055_0222cb78));
            func_020a7790(&data_021ec67c, arg0 + 0x204, sp0);
            func_02002a58(sp0);
            return;
        }
        func_ov055_02227f64(arg0);
    }
}
}
