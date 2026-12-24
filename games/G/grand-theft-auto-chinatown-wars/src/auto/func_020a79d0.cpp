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
struct VC1 {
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
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void d22();
    virtual void d23();
    virtual void d24();
    virtual void d25();
    virtual void d26();
    virtual void d27();
    virtual void d28();
    virtual void v(s32);
};
extern "C" {
s8 **func_02048230(...);           
M2C_UNK func_020a6ac4(...);                         
M2C_UNK func_020a6b2c(...);              
M2C_UNK func_020a6b94(...);          
M2C_UNK func_020a6bcc(...);                   
extern s32 data_027e06f8;

void func_020a79d0(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp0[2];
    s8 **temp_r0;

    temp_r0 = (s8 **) (func_02048230(0, data_027e06f8 + 0x30, -1, 1));
    if (temp_r0 == NULL) {
        func_020a6ac4(arg0);
        return;
    }
    func_020a6b94(sp0, temp_r0);
    ((VC1 *) (temp_r0))->v((s32) (0));
    ((VC0 *) (temp_r0))->v((s32) (arg2));
    func_020a6b2c(arg0, sp0);
    func_020a6bcc(sp0);
}
}
