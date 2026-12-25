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
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void v();
};
struct VC2 {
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
extern "C" {
void func_0205e178(s8 *arg0) {
    s8 *temp_r0;
    s8 *temp_r1;
    s8 *temp_r2;
    s8 *temp_r5;
    s8 *temp_r5_2;
    s8 *temp_r6;
    s8 *temp_r7;
    s8 *var_r0;

    temp_r5 = (s8 *) (M2C_FIELD(arg0, s8 **, 0xD4));
    if (temp_r5 != 0) {
        if (M2C_FIELD(temp_r5, s8 **, 0xD8) == arg0) {
            temp_r0 = (s8 *) (M2C_FIELD(arg0, s8 **, 0xE0));
            if (temp_r0 != arg0) {
                M2C_FIELD(temp_r5, s8 **, 0xD8) = (s8 *) (temp_r0);
            } else {
                M2C_FIELD(temp_r5, s8 **, 0xD8) = (s8 *) (NULL);
            }
        }
        temp_r1 = (s8 *) (M2C_FIELD(arg0, s8 **, 0xE0));
        if (temp_r1 != arg0) {
            M2C_FIELD(temp_r1, s8 **, 0xDC)                      = (s8 *) ((s8 *) M2C_FIELD(arg0, s8 **, 0xDC));
            M2C_FIELD(M2C_FIELD(arg0, s8 **, 0xDC), s8 **, 0xE0) = (s8 *) ((s8 *) M2C_FIELD(arg0, s8 **, 0xE0));
        }
    }
    temp_r7 = (s8 *) (M2C_FIELD(arg0, s8 **, 0xD8));
    if (temp_r7 != 0) {
        var_r0 = (s8 *) (temp_r7);
        if (temp_r5 != 0) {
            do {
                M2C_FIELD(var_r0, s8 **, 0xD4) = (s8 *) (NULL);
                temp_r2                        = (s8 *) (M2C_FIELD(temp_r5, s8 **, 0xD8));
                temp_r6                        = (s8 *) (M2C_FIELD(var_r0, s8 **, 0xE0));
                if (temp_r2 != 0) {
                    M2C_FIELD(var_r0, s8 **, 0xDC)                          = (s8 *) ((s8 *) M2C_FIELD(temp_r2, s8 **, 0xDC));
                    M2C_FIELD(var_r0, s8 **, 0xE0)                          = (s8 *) (temp_r2);
                    M2C_FIELD(var_r0, s8 **, 0xD4)                          = (s8 *) (temp_r5);
                    M2C_FIELD(M2C_FIELD(temp_r2, s8 **, 0xDC), s8 **, 0xE0) = (s8 *) (var_r0);
                    M2C_FIELD(temp_r2, s8 **, 0xDC)                         = (s8 *) (var_r0);
                } else {
                    M2C_FIELD(temp_r5, s8 **, 0xD8) = (s8 *) (var_r0);
                    M2C_FIELD(var_r0, s8 **, 0xD4)  = (s8 *) (temp_r5);
                    M2C_FIELD(var_r0, s8 **, 0xE0)  = (s8 *) (var_r0);
                    M2C_FIELD(var_r0, s8 **, 0xDC)  = (s8 *) (var_r0);
                }
                ((VC2 *) (var_r0))->v();
                var_r0 = (s8 *) (temp_r6);
            } while (temp_r6 != temp_r7);
        } else {
            do {
                M2C_FIELD(var_r0, s32 *, 0xD4) = (s32) (0);
                temp_r5_2                      = (s8 *) (M2C_FIELD(var_r0, s8 **, 0xE0));
                M2C_FIELD(var_r0, s8 **, 0xDC) = (s8 *) (var_r0);
                M2C_FIELD(var_r0, s8 **, 0xE0) = (s8 *) (var_r0);
                ((VC1 *) (var_r0))->v();
                var_r0 = (s8 *) (temp_r5_2);
            } while (temp_r5_2 != temp_r7);
        }
        M2C_FIELD(arg0, s8 **, 0xD8) = (s8 *) (NULL);
    }
    M2C_FIELD(arg0, s8 **, 0xDC) = (s8 *) (arg0);
    M2C_FIELD(arg0, s8 **, 0xE0) = (s8 *) (arg0);
    M2C_FIELD(arg0, s8 **, 0xD4) = (s8 *) (NULL);
    ((VC0 *) (arg0))->v();
}
}
