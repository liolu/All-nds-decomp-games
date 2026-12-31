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
    virtual void v(s32);
};
struct VC2 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void v();
};
extern "C" {
s32 func_0203ea5c(...);
void func_0203c048(...);
s32 func_0203dbbc(...);
void func_0201a2bc(...);
void func_02040640(...);
void func_020405dc(...);
extern M2C_UNK data_021bc554;
extern M2C_UNK data_021bca48;

void func_0203f1e4(s32 arg0) {
    s32 temp_r0;

    if (func_0203ea5c(arg0) == 1) {
        return;
    }
    func_0203c048(&data_021bc554, arg0 + 0x18);
    ((VC2 *) (arg0))->v();
    ((VC1 *) (arg0))->v((s32) (M2C_FIELD(arg0, s32 *, 0xE8)));
    temp_r0 = (s32) (func_0203dbbc(&data_021bca48, arg0, (s32) (u16) M2C_FIELD(arg0, s32 *, 0xC0)));
    if (temp_r0 != 0) {
        func_0201a2bc(arg0 + 0x108, temp_r0);
    }
    ((VC0 *) (arg0))->v((s32) (M2C_FIELD(arg0, s32 *, 0xEC)));
    func_02040640(arg0, M2C_FIELD(arg0, s32 *, 0xF0));
    func_020405dc(arg0, M2C_FIELD(arg0, s32 *, 0xF4));
}
}
