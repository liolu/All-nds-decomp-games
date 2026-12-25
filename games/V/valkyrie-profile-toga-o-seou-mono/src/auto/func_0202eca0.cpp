/* compiler: 2.0/sp2p2 */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void v();
};
extern "C" {
void func_0202ce60(...);
void func_0202c234(...);
void func_0202eca0(s8 *arg0, s32 *arg1) {
    s32 temp_r4;

    *arg1   = 0;
    temp_r4 = (s32) (M2C_FIELD(arg0, s32 *, 4));
    ((VC0 *) (arg0))->v();
    func_0202ce60(arg0, M2C_FIELD(arg0, s32 *, 0x24), M2C_FIELD(arg0, s32 *, 0x28));
    if (temp_r4 == 0) {
        return;
    }
    func_0202c234(temp_r4, arg0);
}
}
