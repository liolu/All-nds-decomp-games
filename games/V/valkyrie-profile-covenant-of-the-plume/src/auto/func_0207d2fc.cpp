/* compiler: 2.0/sp2p2 */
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
    virtual void v(s32);
};
struct VC2 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void v(s32);
};
struct VC3 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void v(s32);
};
struct VC4 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void v(s32);
};
extern "C" {
void func_0204e410(...);
void func_0207b460(...);
void func_0207d2fc(s8 *arg0) {
    s32 temp_r0_4;
    s32 var_r7;
    s32 var_r7_2;
    s32 var_r7_3;
    s32 var_r7_4;
    s8 **temp_r0;
    s8 **temp_r0_2;
    s8 **temp_r0_3;
    s8 **temp_r0_5;
    s8 **temp_r0_6;

    var_r7 = (s32) (0);
    do {
        temp_r0 = (s8 **) (((s8 ***) ((s8 *) arg0 + 0x9A0))[var_r7]);
        if (temp_r0 != 0) {
            ((VC4 *) (temp_r0))->v((s32) (0));
            ((s32 *) ((s8 *) arg0 + 0x9A0))[var_r7] = 0;
        }
        var_r7 += 1;
    } while (var_r7 < 2);
    var_r7_2 = (s32) (0);
    do {
        temp_r0_2 = (s8 **) (((s8 ***) ((s8 *) arg0 + 0x998))[var_r7_2]);
        if (temp_r0_2 != 0) {
            ((VC3 *) (temp_r0_2))->v((s32) (0));
            ((s32 *) ((s8 *) arg0 + 0x998))[var_r7_2] = 0;
        }
        var_r7_2 += 1;
    } while (var_r7_2 < 2);
    var_r7_3 = (s32) (0);
    do {
        temp_r0_3 = (s8 **) (((s8 ***) ((s8 *) arg0 + 0x98C))[var_r7_3]);
        if (temp_r0_3 != 0) {
            ((VC2 *) (temp_r0_3))->v((s32) (0));
            ((s32 *) ((s8 *) arg0 + 0x98C))[var_r7_3] = 0;
        }
        var_r7_3 += 1;
    } while (var_r7_3 < 3);
    temp_r0_4 = (s32) (M2C_FIELD(arg0, s32 *, 0x10));
    if (temp_r0_4 != 0) {
        func_0204e410(temp_r0_4);
        M2C_FIELD(arg0, s32 *, 0x10) = (s32) (0);
    }
    var_r7_4 = (s32) (0);
    do {
        temp_r0_5 = (s8 **) (((s8 ***) ((s8 *) arg0 + 8))[var_r7_4]);
        if (temp_r0_5 != 0) {
            ((VC1 *) (temp_r0_5))->v((s32) (0));
            ((s32 *) ((s8 *) arg0 + 8))[var_r7_4] = 0;
        }
        var_r7_4 += 1;
    } while (var_r7_4 < 2);
    temp_r0_6 = (s8 **) (M2C_FIELD(arg0, s8 ***, 0x14));
    if (temp_r0_6 != 0) {
        ((VC0 *) (temp_r0_6))->v();
        M2C_FIELD(arg0, s8 ***, 0x14) = (s8 **) (NULL);
    }
    func_0207b460(arg0 + 0x18);
}
}
