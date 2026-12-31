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
    virtual void v();
};
extern "C" {
void func_0207375c(...);
void func_0207899c(...);
extern M2C_UNK data_020a46d8;

s32 func_0207840c(s32 arg0, s32 arg1, s32 arg2) {
    func_0207375c(arg0, arg1, arg2);
    M2C_FIELD(arg0, M2C_UNK **, 0) = (M2C_UNK *) (&data_020a46d8);
    ((VC0 *) (arg0))->v();
    func_0207899c(arg0);
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (arg1);
    return (s32) (arg0);
}
}
