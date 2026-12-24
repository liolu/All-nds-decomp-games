/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
M2C_UNK func_02001970(...);              
M2C_UNK func_02002008(...);              
M2C_UNK func_020a1694(...);   
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a6b2c(...);              
M2C_UNK func_020a6bcc(...);                   
s32 func_020aa5f0(...);       
s32 func_020b40f4(...);                             
s32 func_020b787c(...);                             
s32 func_020b7be4(...);                             
s32 func_020b8d00(...);                             
extern M2C_UNK data_ov086_02229a64;

s32 func_ov086_022237e4(s8 *arg0) {
    s32 sp10[3];
    s32 spC[1];
    s32 sp4[2];
    s32 sp0[1];
    s32 var_r5;

    func_02002008(spC, 0xA);
    func_020a3818(sp10, &data_ov086_02229a64);
    func_020a1694(arg0 + 0x4C, sp10, spC);
    func_020a6b2c(sp4, arg0 + 0x3C);
    func_02001970(sp0, 0x1000);
    if ((func_020aa5f0(arg0 + 0x4C, sp4, sp0) != 0) && (func_020b8d00(arg0 + 0x3C) == 0) && (func_020b7be4(arg0 + 0x3C) > 0xBE) && (func_020b787c(arg0 + 0x3C) != 0) && (func_020b40f4(arg0 + 0x3C) >= 0x14F) && (func_020b40f4(arg0 + 0x3C) <= 0x163)) {
        var_r5 = (s32) (1);
    } else {
        var_r5 = (s32) (0);
    }
    func_020a6bcc(sp4);
    if (var_r5 != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x4C)))->v();
        return (s32) (0);
    }
    ((VC0 *) (((s8 *) arg0 + 0x4C)))->v();
    return (s32) (1);
}
}
