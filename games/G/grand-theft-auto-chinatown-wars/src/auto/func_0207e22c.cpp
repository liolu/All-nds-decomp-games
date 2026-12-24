/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual s32 v();
};
extern "C" {
void func_02073974(...);
void func_02072154(...);
void func_02074b88(...);
extern M2C_UNK data_02160870;

s32 func_0207e22c(s32 arg0, s8 **arg1, s32 arg2, s32 *arg3) {
    s8 var_r1;
    s8 **var_r4;

    var_r4 = (s8 **) (arg1);
    func_02073974(arg0, arg2);
    M2C_FIELD(arg0, M2C_UNK **, 0) = (M2C_UNK *) (&data_02160870);
    M2C_FIELD(arg0, s32 *, 0x10)   = (s32) (0);
    func_02072154(arg0 + 0x14, 0);
    M2C_FIELD(arg0, s8 *, 0xBA)  = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0xBB)  = (s8) (1);
    M2C_FIELD(arg0, s8 *, 0xBC)  = (s8) (0);
    M2C_FIELD(arg0, s16 *, 0xB8) = (s16) ((s16) *arg3);
    if ((var_r4 == NULL) || ((u32) (((VC0 *) (var_r4))->v() - 0x29) > 0xCU)) {
        var_r4 = (s8 **) (NULL);
    }
    if (var_r4 != NULL) {
        func_02074b88(arg0, (s32) var_r4);
        if (M2C_FIELD(var_r4, u8 *, 0x41E) == 1) {
            var_r1 = (s8) (1);
        } else {
            var_r1 = (s8) (0);
        }
        M2C_FIELD(arg0, s8 *, 0xBD) = (s8) (var_r1);
    }
    return (s32) (arg0);
}
}
