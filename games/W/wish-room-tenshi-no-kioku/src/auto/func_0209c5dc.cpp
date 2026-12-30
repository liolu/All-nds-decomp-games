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
    virtual void v();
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
    virtual void v();
};
extern "C" {
void func_0209c754(...);
s32 func_0209be0c(...);
void func_0209f294(...);
void func_ov000_01ffb4c4(...);
void func_ov000_01ffaf68(...);
void func_02004f18(...);
void func_0209c5dc(s32 arg0) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r5;
    s32 var_r5;
    s32 var_r5_2;
    s32 var_r7;
    s32 var_r7_2;

    func_0209c754(arg0);
    temp_r4 = (s32) (func_0209be0c(M2C_FIELD(arg0, s32 *, 0xB0)));
    var_r5  = (s32) (0);
    if ((s32) M2C_FIELD(arg0, s32 *, 0) > 0) {
        var_r7 = (s32) (0);
        do {
            ((VC1 *) ((s32 *) ((s8 *) M2C_FIELD(arg0, s32 *, 4) + var_r7)))->v();
            var_r5 += 1;
            var_r7 += 0x11B4;
        } while (var_r5 < (s32) M2C_FIELD(arg0, s32 *, 0));
    }
    var_r5_2 = (s32) (0);
    if ((s32) M2C_FIELD(arg0, s32 *, 8) > 0) {
        var_r7_2 = (s32) (0);
        do {
            ((VC0 *) ((s32 *) ((s8 *) M2C_FIELD(arg0, s32 *, 0xC) + var_r7_2)))->v();
            var_r5_2 += 1;
            var_r7_2 += 0x11B4;
        } while (var_r5_2 < (s32) M2C_FIELD(arg0, s32 *, 8));
    }
    func_0209f294(arg0 + 0x34);
    temp_r0 = (s32) (M2C_FIELD(temp_r4, s32 *, 0xB4));
    if (temp_r0 == 0) {
        return;
    }
    func_ov000_01ffb4c4(temp_r0);
    temp_r5 = (s32) (M2C_FIELD(temp_r4, s32 *, 0xB4));
    if (temp_r5 != 0) {
        func_ov000_01ffaf68(temp_r5);
        func_02004f18(temp_r5);
    }
    M2C_FIELD(temp_r4, s32 *, 0xB4) = (s32) (0);
}
}
