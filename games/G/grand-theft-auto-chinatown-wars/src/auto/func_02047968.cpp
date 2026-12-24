/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual s32 v();
};
extern "C" {
s32 func_02047944(...);
void func_02044ac0(...);
void func_02047904(...);
void func_020e8680(...);
void func_02047968(s8 *arg0, s32 arg1) {
    u8 temp_r0;
    s8 **var_r4;

    if (!(0x40 & M2C_FIELD(arg0, u16 *, 0x4E)) && (func_02047944((s32) arg0) != 0)) {
        func_02044ac0((s32) arg0, arg1);
        if (M2C_FIELD(arg0, s8 *, 0x9A) == 0) {
            func_02047904((s32) arg0, 0);
            var_r4 = (s8 **) (*M2C_FIELD(arg0, s8 ****, 0xA8));
            if ((var_r4 == NULL) || ((u32) (((VC0 *) (var_r4))->v() - 0x29) > 0xCU)) {
                var_r4 = (s8 **) (NULL);
            }
            if (var_r4 != NULL) {
                temp_r0 = (u8) (M2C_FIELD(var_r4, u8 *, 0x415));
                if ((temp_r0 != 0) && ((u32) temp_r0 < 0x1EU)) {
                    func_020e8680((s32) var_r4, 0x1F, 0);
                }
            }
        }
    }
}
}
