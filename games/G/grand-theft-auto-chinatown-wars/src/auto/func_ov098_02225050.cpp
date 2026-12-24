/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
struct VC2 {
    virtual void v();
};
extern "C" {
M2C_UNK func_02001970(...);              
M2C_UNK func_02001c34(...); 
M2C_UNK func_02001c54(...);           
M2C_UNK func_02002008(...);              
M2C_UNK func_020a6b2c(...);              
M2C_UNK func_020a6bcc(...);                   
s32 func_020a74d8(...);                             
s32 func_020aa570(...);                          
s32 func_020aa5f0(...);       

void func_ov098_02225050(s8 *arg0) {
    s32 sp30[3];
    s32 sp24[3];
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0[1];
    s32 temp_r5;

    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020a6b2c(sp1C, arg0 + 0x1C);
        func_02001970(sp18, 0x1000);
        temp_r5 = (s32) (func_020aa5f0(arg0 + 0x48, sp1C, sp18));
        func_020a6bcc(sp1C);
        if (temp_r5 != 0) {
            M2C_FIELD(arg0, s8 *, 0x50) = (s8) (1);
        }
        ((VC2 *) (((s8 *) arg0 + 0x1C)))->v();
    }
    func_02002008(spC, 0);
    func_02002008(sp10, 0);
    func_02002008(sp14, 0);
    func_02001c34(sp30, sp14, sp10, spC);
    func_02001c54(arg0 + 0x24, sp30);
    func_02002008(sp0, 0);
    func_02002008(sp4, 0);
    func_02002008(sp8, 0);
    func_02001c34(sp24, sp8, sp4, sp0);
    func_02001c54(arg0 + 0x30, sp24);
    if (func_020aa570(arg0 + 0x3C) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x3C)))->v();
    }
    if (func_020aa570(arg0 + 0x48) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x48)))->v();
    }
}
}
