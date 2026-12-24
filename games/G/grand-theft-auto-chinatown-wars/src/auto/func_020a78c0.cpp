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
    virtual void v(s32);
};
extern "C" {
s8 *func_02044dc0(...);           
s8 *func_02047010(...); 
M2C_UNK func_020a6a8c(...);                  
M2C_UNK func_020a6c10(...);                   
M2C_UNK func_020a7848(...);       
M2C_UNK func_020a7868(...);           
extern M2C_UNK data_02162508;
extern M2C_UNK data_021e0dec;
extern s32 data_027e06f8;

void func_020a78c0(M2C_UNK **arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 spC[2];
    s32 var_r0;
    s8 *var_r4;

    var_r4 = (s8 *) (func_02044dc0(&data_021e0dec, 2, 0xB4));
    if (var_r4 != NULL) {
        if (arg3 != 0) {
            var_r0 = (s32) (0);
        } else {
            var_r0 = (s32) (7);
        }
        var_r4 = (s8 *) (func_02047010(var_r4, data_027e06f8 + 0x30, 0, -1, var_r0, 1, 1));
    }
    if ((var_r4 == NULL) || !(4 & M2C_FIELD(var_r4, u8 *, 0x59))) {
        func_020a6a8c(arg0);
        *arg0 = &data_02162508;
        return;
    }
    func_020a7868(spC, var_r4);
    ((VC0 *) (var_r4))->v((s32) (arg2));
    func_020a7848(arg0, spC);
    func_020a6c10(spC);
}
}
