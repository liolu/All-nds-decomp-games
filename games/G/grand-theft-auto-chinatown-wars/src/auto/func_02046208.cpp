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
    virtual void v(s32, s32);
};
struct VC1 {
    virtual void d0();
    virtual void d1();
    virtual s32 v();
};
struct VC2 {
    virtual void d0();
    virtual void d1();
    virtual s32 v();
};
struct VC3 {
    virtual void d0();
    virtual void d1();
    virtual s32 v();
};
extern "C" {
M2C_UNK func_02044878(...);
extern M2C_UNK data_02178100;

void func_02046208(s8 *arg0, s8 ****arg1) {
    s32 temp_r0;
    s32 temp_r1;
    s8 **var_r4;
    s8 **var_r4_2;
    s8 **var_r5;

    if (M2C_FIELD(&data_02178100, u8 *, 4) != 0) {
        var_r4 = (s8 **) (**arg1);
        if ((var_r4 == NULL) || ((((VC3 *) (var_r4))->v() - 0x37) != 0)) {
            var_r4 = (s8 **) (NULL);
        }
        if ((var_r4 == NULL) || (*M2C_FIELD(arg0, s8 ****, 0xA0) != var_r4)) {
            var_r4_2 = (s8 **) (**arg1);
            if ((var_r4_2 == NULL) || ((u32) (((VC2 *) (var_r4_2))->v() - 0x36) > 1U)) {
                var_r4_2 = (s8 **) (NULL);
            }
            var_r5 = (s8 **) (*M2C_FIELD(arg0, s8 ****, 0xA0));
            if ((var_r5 == NULL) || ((((VC1 *) (var_r5))->v() - 0x37) != 0)) {
                var_r5 = (s8 **) (NULL);
            }
            if ((var_r4_2 == NULL) || (var_r5 == NULL) || (temp_r1 = *M2C_FIELD(var_r5, s32 **, 0x64), (temp_r1 == 0)) ||
                (temp_r0 = *M2C_FIELD(var_r4_2, s32 **, 0x64), (temp_r0 == 0)) || (temp_r1 != temp_r0)) {
                goto block_17;
            }
        }
    } else {
    block_17:
        func_02044878(arg0, arg1);
        ((VC0 *) (arg0))->v((s32) (0), (s32) (0));
    }
}
}
