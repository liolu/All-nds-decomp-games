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
    virtual void v();
};
extern "C" {
M2C_UNK func_02001c34(...); 
M2C_UNK func_02002008(...);              
M2C_UNK func_020a6e68(...); 
s32 func_020a6f30(...);                          
s32 func_020a74d8(...);                          
M2C_UNK func_020af454(...);                            
s32 func_020b780c(...);                             
M2C_UNK func_020b7d30(...);                 
M2C_UNK func_020b7f50(...); 
M2C_UNK func_ov085_0222640c(...);                

void func_ov085_022264a8(s8 **arg0) {
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];

    func_020af454();
    ((VC0 *) (arg0))->v();
    func_ov085_0222640c((s8 *) arg0 + 0x40);
    if ((func_020a74d8((s8 *) arg0 + 0x1C) != 0) && (func_020a6f30((s8 *) arg0 + 0x1C) != 0)) {
        func_020b7d30((s8 *) arg0 + 0x1C, func_020b780c(0x1E));
        func_02002008(spC, 1);
        func_02002008(sp10, 0x28);
        func_02002008(sp14, 0);
        func_02002008(sp18, 0x32);
        func_02002008(sp1C, 0);
        func_02001c34(sp20, sp1C, sp18, sp14);
        func_020a6e68(sp2C, (s8 *) arg0 + 0x1C, sp20);
        func_020b7f50((s8 *) arg0 + 0x1C, sp2C, 0, 0, 0x21, sp10, spC);
    }
}
}
