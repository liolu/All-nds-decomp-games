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
    virtual void d29();
    virtual void d30();
    virtual void d31();
    virtual void d32();
    virtual void d33();
    virtual void d34();
    virtual void d35();
    virtual void d36();
    virtual void d37();
    virtual void d38();
    virtual void d39();
    virtual void d40();
    virtual void d41();
    virtual void d42();
    virtual void d43();
    virtual void d44();
    virtual void d45();
    virtual void d46();
    virtual void d47();
    virtual void d48();
    virtual void d49();
    virtual void v(s32);
};
extern "C" {
M2C_UNK func_0204427c(...);           
M2C_UNK func_02044380(...);             
s32 func_02044dc0(...);             
M2C_UNK func_02044e18(...); 
M2C_UNK func_02045624(...);             
s32 func_020d37d0(...);                 
extern M2C_UNK data_0215be54;
extern M2C_UNK data_021e0dec;
extern M2C_UNK data_021efc74;

M2C_UNK **func_02046a4c(M2C_UNK **arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4) {
    s32 spC[1];
    s32 temp_r0;
    s32 var_r1;

    func_02044e18(arg0, arg3, arg1, arg2, 0x5A, (s32) M2C_FIELD(&data_021efc74, u16 *, 0xE), (s32) arg4);
    *arg0 = &data_0215be54;
    (*(s32 *) spC) = 0x1333;
    func_0204427c(arg0, spC);
    temp_r0 = (s32) (func_02044dc0(&data_021e0dec, 6, 0xB0));
    var_r1 = (s32) (temp_r0);
    if (var_r1 != 0) {
        var_r1 = (s32) (func_020d37d0(temp_r0, arg0));
    }
    func_02045624(arg0, var_r1);
    func_02044380(arg0, 0xF0C);
    ((VC0 *) (arg0))->v((s32) (1));
    return (M2C_UNK **) (arg0);
}
}
