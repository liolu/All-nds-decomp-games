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
    virtual s32 v();
};
extern "C" {
s32 func_02032a8c(...);
s32 func_0203c1e8(...);
void func_0203c130(...);
void func_02074ef0(...);
void func_02032b38(s32 arg0) {
    s32 temp_r4;

    temp_r4 = (s32) (func_0203c1e8(func_02032a8c(arg0)));
    func_0203c130(arg0 + 0x12A, (s32) M2C_FIELD(arg0, u8 *, 0x204), (s32) M2C_FIELD(arg0, u8 *, 0x205), 1);
    if (temp_r4 != func_0203c1e8(func_02032a8c(arg0))) {
        func_02074ef0(((VC0 *) (arg0))->v());
    }
}
}
