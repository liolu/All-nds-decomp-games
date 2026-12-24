/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void v();
};
struct VC1 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void v();
};
extern "C" {
void func_0201f894(...);
void func_0201f830(...);
extern M2C_UNK data_027e03ec;

void func_020216bc(s8 *arg0, s32 arg1) {
    if (!(1 & M2C_FIELD(arg0, u8 *, 0x59))) {
        if (arg1 != 0) {
            ((VC1 *) (arg0))->v();
            if (arg0 != NULL) {
                ((VC0 *) (arg0))->v();
            }
        } else if (M2C_FIELD(arg0, u8 *, 0x5A) == 0) {
            if (M2C_FIELD(arg0, s32 *, 8) != 0) {
                func_0201f894((s32) &data_027e03ec, (s32) arg0);
            }
            M2C_FIELD(arg0, u8 *, 0x5A) = (u8) (1U);
            func_0201f830((s32) &data_027e03ec, (s32) arg0);
        }
    }
}
}
