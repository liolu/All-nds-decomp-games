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
M2C_UNK func_0204f954(...);

void func_ov008_020cf50c(s8 *arg0) {
    u8 var_r4;
    s8 **temp_r0;

    var_r4 = (u8) (0);
    do {
        if (((struct {
                u8 p[0x24];
                s32 v[1];
            } *) (arg0))
                ->v[var_r4] != 0) {
            func_0204f954();
            temp_r0 = (s8 **) (M2C_FIELD((arg0 + (var_r4 * 4)), s8 ***, 0x24));
            ((VC0 *) (temp_r0))->v((s32) (0));
            ((struct {
                u8 p[0x24];
                s32 v[1];
            } *) (arg0))
                ->v[var_r4] = 0;
        }
        var_r4 += 1;
    } while ((u32) var_r4 < 4U);
    M2C_FIELD(arg0, s8 *, 0x1A)  = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0x855) = (s8) (0);
}
}
