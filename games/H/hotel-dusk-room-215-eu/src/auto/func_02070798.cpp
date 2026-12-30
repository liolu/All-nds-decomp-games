#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual s32 v();
};
struct VC1 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual s32 v();
};
struct VC2 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual s32 v();
};
struct VC3 {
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
    virtual void v();
};
struct VC4 {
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
    virtual void v();
};
extern "C" {
void func_0206d72c(...);
void func_0208b83c(...);
s32 func_02072c68(...);
s32 func_02059324(...);
void func_02004fc4(...);
void func_0206ec94(...);
void func_02072c30(...);
void func_0208bc80(...);
extern M2C_UNK data_02105024;

s32 func_02070798(s32 arg0) {
    s32 temp_r0;

    func_0206d72c(arg0);
    func_0208b83c(&data_02105024, 0);
    func_0208b83c(&data_02105024, 1);
    func_02059324(func_02072c68(arg0), -1);
    ((VC4 *) (arg0))->v();
    temp_r0 = (s32) (M2C_FIELD(arg0, s32 *, 0x308));
    if (temp_r0 != 0) {
        func_02004fc4(temp_r0);
    }
    func_0206ec94(arg0, 0, 0);
    ((VC3 *) (arg0))->v();
    if ((((VC2 *) (arg0))->v() != 0x77) && (((VC1 *) (arg0))->v() != 0x76) && (((VC0 *) (arg0))->v() != 0x7B)) {
        func_02072c30(arg0);
    }
    func_0208bc80(&data_02105024, 0, 1);
    func_0208bc80(&data_02105024, 1, 1);
    return (s32) (1);
}
}
