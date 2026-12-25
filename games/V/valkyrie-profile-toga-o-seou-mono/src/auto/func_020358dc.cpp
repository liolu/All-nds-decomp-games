/* compiler: 2.0/sp2p2 */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual s32 v(s32, s32, s32);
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
    virtual void v(s32, s32);
};
extern "C" {
extern M2C_UNK data_020b33c0;
extern M2C_UNK func_02035960;

void func_020358dc(s8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4) {
    s32 sp0[1];
    s8 **temp_r0;
    s8 **temp_r0_2;

    *arg4 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x24) != 0) {
        *arg4 = -1;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xC)  = (s32) (arg1);
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (arg2);
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) (arg3);
    temp_r0                      = (s8 **) (M2C_FIELD(arg0, s8 ***, 4));
    ((VC1 *) (temp_r0))->v((s32) (0x1F), (s32) (&data_020b33c0));
    temp_r0_2                 = (s8 **) (M2C_FIELD(arg0, s8 ***, 4));
    M2C_FIELD(arg0, s32 *, 8) = (s32) (((VC0 *) (temp_r0_2))->v((s32) (&func_02035960), (s32) (arg0), (s32) (sp0)));
    if ((*(s32 *) sp0) != 0) {
        *arg4 = (*(s32 *) sp0);
    }
}
}
