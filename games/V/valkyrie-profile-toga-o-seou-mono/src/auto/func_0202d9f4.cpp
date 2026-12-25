/* compiler: 2.0/sp2p2 */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void v();
};
extern "C" {
void func_0202c234(...);
void func_0202d9f4(s8 *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;

    temp_r1 = (s32) (M2C_FIELD(arg0, s32 *, 8));
    if (temp_r1 != 0) {
        func_0202c234(M2C_FIELD(arg0, s32 *, 4), temp_r1);
    }
    temp_r1_2 = (s32) (M2C_FIELD(arg0, s32 *, 0xC));
    if (temp_r1_2 != 0) {
        func_0202c234(M2C_FIELD(arg0, s32 *, 4), temp_r1_2);
    }
    if (arg0 == 0) {
        return;
    }
    ((VC0 *) (arg0))->v();
}
}
