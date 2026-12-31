#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void v();
};
struct VC1 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void v();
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
s32 func_0203c76c(...);
s32 func_0203ea44(...);
s32 func_0203eb14(...);
void func_0203eb04(...);
void func_0203e274(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 var_r7;
    s32 var_r7_2;
    s32 var_r7_3;

    if (arg1 & 2) {
        var_r7 = (s32) (0);
        do {
            temp_r0 = (s32) (func_0203c76c(arg0, var_r7));
            if ((temp_r0 != 0) && (func_0203ea44(temp_r0) != 0) && (func_0203eb14(temp_r0) != 0)) {
                ((VC2 *) ((M2C_UNK *)temp_r0))->v();
                func_0203eb04(temp_r0);
            }
            var_r7 += 1;
        } while (var_r7 <= 0x7F);
        var_r7_2 = (s32) (0x80);
        do {
            temp_r0_2 = (s32) (func_0203c76c(arg0, var_r7_2));
            if ((temp_r0_2 != 0) && (func_0203ea44(temp_r0_2) != 0) && (func_0203eb14(temp_r0_2) != 0)) {
                ((VC1 *) ((M2C_UNK *)temp_r0_2))->v();
                func_0203eb04(temp_r0_2);
            }
            var_r7_2 += 1;
        } while (var_r7_2 <= 0xFF);
    }
    if (!(arg1 & 4)) {
        return;
    }
    var_r7_3 = (s32) (0x100);
    do {
        temp_r0_3 = (s32) (func_0203c76c(arg0, var_r7_3));
        if ((temp_r0_3 != 0) && (func_0203ea44(temp_r0_3) != 0) && (func_0203eb14(temp_r0_3) != 0)) {
            ((VC0 *) ((M2C_UNK *)temp_r0_3))->v();
            func_0203eb04(temp_r0_3);
        }
        var_r7_3 += 1;
    } while (var_r7_3 <= 0x17F);
}
}
