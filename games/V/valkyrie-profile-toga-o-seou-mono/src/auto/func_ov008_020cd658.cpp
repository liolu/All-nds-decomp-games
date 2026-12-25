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
    virtual void v(s32);
};
extern "C" {
void func_0204e410(...);
void func_0204f954(...);
void func_0204fa6c(...);
void func_ov008_020cd658(s8 *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    u8 var_r4;
    s8 **temp_r0_4;

    temp_r0 = (s32) (M2C_FIELD(arg0, s32 *, 0x1C));
    if (temp_r0 != 0) {
        func_0204e410(temp_r0);
        M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (0);
    }
    temp_r0_2 = (s32) (M2C_FIELD(arg0, s32 *, 0x18));
    if (temp_r0_2 != 0) {
        func_0204e410(temp_r0_2);
        M2C_FIELD(arg0, s32 *, 0x18) = (s32) (0);
    }
    var_r4 = (u8) (0);
    do {
        temp_r0_3 = (s32) (((struct {
                               u8 p[0x20];
                               s32 v[1];
                           } *) (arg0))
                               ->v[var_r4]);
        if (temp_r0_3 != 0) {
            func_0204f954(temp_r0_3);
            temp_r0_4 = (s8 **) (M2C_FIELD((arg0 + (var_r4 * 4)), s8 ***, 0x20));
            ((VC0 *) (temp_r0_4))->v((s32) (0));
            ((struct {
                u8 p[0x20];
                s32 v[1];
            } *) (arg0))
                ->v[var_r4] = 0;
        }
        var_r4 += 1;
    } while ((u32) var_r4 < 0x19U);
    func_0204fa6c(arg0);
}
}
