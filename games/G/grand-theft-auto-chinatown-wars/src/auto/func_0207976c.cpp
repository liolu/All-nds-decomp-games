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
s32 func_021332d0(...);
void func_02074b88(...);
extern M2C_UNK data_0216030c;
extern s32 data_027e02d0;

s32 func_0207976c(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r4;
    s8 var_r1;

    var_r4 = (s32) (arg1);
    func_02073974(arg0, arg2);
    M2C_FIELD(arg0, M2C_UNK **, 0) = (M2C_UNK *) (&data_0216030c);
    func_02072154(arg0 + 0x10, 1);
    M2C_FIELD(arg0, s32 *, 0xB4) = (s32) (0);
    M2C_FIELD(arg0, s16 *, 0xB8) = (s16) ((
        s16) (0 - (s16) func_021332d0(0 - M2C_FIELD(var_r4, s16 *, 0x22), (s32) M2C_FIELD((var_r4 + 0x22), s16 *, 2))));
    M2C_FIELD(arg0, s32 *, 0xBC) = (s32) ((s32) data_027e02d0);
    M2C_FIELD(arg0, s8 *, 0xC0)  = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0xC1)  = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0xC2)  = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0xC3)  = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0xC4)  = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0xC5)  = (s8) (0);
    if ((var_r4 == 0) || ((u32) (((VC0 *) (var_r4))->v() - 0x29) > 0xCU)) {
        var_r4 = (s32) (0);
    }
    if (var_r4 != 0) {
        func_02074b88(arg0, var_r4);
        if (M2C_FIELD(var_r4, u8 *, 0x41E) == 1) {
            var_r1 = (s8) (1);
        } else {
            var_r1 = (s8) (0);
        }
        M2C_FIELD(arg0, s8 *, 0xC6) = (s8) (var_r1);
    }
    return (s32) (arg0);
}
}
