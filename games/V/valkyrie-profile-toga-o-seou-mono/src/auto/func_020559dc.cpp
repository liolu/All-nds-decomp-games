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
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void v();
};
extern "C" {
void func_0205de90(...);
void func_020559dc(s8 *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x40) != 0) {
        return;
    }
    ((VC0 *) (arg0))->v();
    if (M2C_FIELD(arg0, s32 *, 0xD8) == 0) {
        return;
    }
    func_0205de90(arg0);
}
}
