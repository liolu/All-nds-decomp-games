/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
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
    virtual s32 v();
};
extern "C" {
void func_02075250(...);
void func_02073e88(...);
void func_02075310(s8 *arg0, s32 arg1) {
    s8 *var_r4;

    if (M2C_FIELD(arg0, s8 **, 4) != NULL) {
        func_02075250((s32) arg0);
        return;
    }
    var_r4 = (s8 *) (M2C_FIELD(arg0, s8 **, 0));
    if (var_r4 != NULL) {
        do {
            if (((VC1 *) (var_r4))->v() == 0) {
                M2C_FIELD(arg0, s8 **, 4) = (s8 *) ((s8 *) M2C_FIELD(arg0, s8 **, 0));
                M2C_FIELD(arg0, s8 **, 0) = (s8 *) (NULL);
                ((VC0 *) (var_r4))->v((s32) (arg1));
                if (M2C_FIELD(var_r4, s8 **, 0xC) != NULL) {
                    func_02073e88((s32) var_r4);
                }
            }
            var_r4 = (s8 *) (M2C_FIELD(var_r4, s8 **, 0xC));
        } while (var_r4 != NULL);
    }
}
}
