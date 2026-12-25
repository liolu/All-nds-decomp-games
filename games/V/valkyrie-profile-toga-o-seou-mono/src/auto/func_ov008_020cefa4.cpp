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
extern s32 data_ov008_020d3c40;

void func_ov008_020cefa4(s8 *arg0) {
    s32 temp_r0;
    u8 var_r4;
    s8 **temp_r0_2;

    if (data_ov008_020d3c40 != 0) {
        func_0204e410(data_ov008_020d3c40);
        data_ov008_020d3c40 = 0;
    }
    var_r4 = (u8) (0);
    do {
        temp_r0 = (s32) (((struct {
                             u8 p[0x24];
                             s32 v[1];
                         } *) (arg0))
                             ->v[var_r4]);
        if (temp_r0 != 0) {
            func_0204f954(temp_r0);
            temp_r0_2 = (s8 **) (M2C_FIELD((arg0 + (var_r4 * 4)), s8 ***, 0x24));
            ((VC0 *) (temp_r0_2))->v((s32) (0));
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
    func_0204fa6c(arg0);
}
}
