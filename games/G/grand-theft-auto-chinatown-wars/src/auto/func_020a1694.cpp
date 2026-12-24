/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void v(s32);
};
extern "C" {
s8 **func_01ff9590(...);               
s8 **func_020240a0(...);          
s32 func_020aa570(...);                                
M2C_UNK func_020aa5c0(...);                
s8 *func_020aa690(...);                           
extern M2C_UNK data_021de20c;

void func_020a1694(s32 arg0, s32 arg1, s32 *arg2) {
    s32 sp4[1];
    s32 sp0;
    u8 var_r4;
    s8 **temp_r0;
    s8 **var_r7;

    sp0 = (s32) (arg1);
    if (func_020aa570() != 0) {
        var_r4 = (u8) (M2C_FIELD(func_020aa690(arg0), u8 *, 0xB));
    } else {
        var_r4 = (u8) (0);
    }
    temp_r0 = (s8 **) (func_01ff9590(&data_021de20c, 0x4C));
    var_r7 = (s8 **) (temp_r0);
    if (var_r7 != NULL) {
        (*(s32 *) sp4) = *arg2;
        var_r7 = (s8 **) (func_020240a0(temp_r0, sp0, sp4));
    }
    func_020aa5c0(arg0, var_r7);
    ((VC0 *) (var_r7))->v((s32) (var_r4));
}
}
