/* compiler: 2.0/sp1p5 -Cpp_exceptions off */
#include "m2c.h"
struct VC59 {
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
    virtual void d50();
    virtual void d51();
    virtual void d52();
    virtual void d53();
    virtual void d54();
    virtual void v(s32, s32, s32, s32);
};
extern "C" {
typedef struct {
    u8 pad_0[0x3BC];
    s32 unk_3BC;
} Obj59f;

void func_0205a430(void *, s32);
s32 func_0205a444(void *, s32, s32);
void func_0205ad78(void *, s32 *, s32);
s32 func_0205b0a8(void *, s32 *, s32);
s32 func_0205b23c(void *, s32 *, s32);
s32 func_02008a40(s32, void *, void *, s32);
extern M2C_UNK data_020940d0;
extern M2C_UNK data_02094138;

void func_0205b3dc(Obj59f *arg0, s32 arg1) {
    s32 sp4[9];
    s32 temp_r4;
    s32 var_r5;

    var_r5 = 0;
    func_0205a430(arg0, 0);
    if (arg0->unk_3BC != -1) {
        var_r5 = func_0205a444(arg0, arg0->unk_3BC, 1);
    }
    if (var_r5 == 0) {
        return;
    }
    func_0205ad78(arg0, sp4, arg1);
    if (func_0205b0a8(arg0, sp4, var_r5) == 0) {
        return;
    }
    temp_r4 = func_0205b23c(arg0, sp4, var_r5);
    if (var_r5 != 0) {
        var_r5 = func_02008a40(var_r5, &data_020940d0, &data_02094138, -1);
    }
    ((VC59 *) arg0)->v(arg1, (s32) arg0, var_r5, temp_r4);
}
}
