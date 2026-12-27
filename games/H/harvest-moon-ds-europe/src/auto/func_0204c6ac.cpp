#include "m2c.h"
class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual u32 v2();
};
extern "C" {
s32 func_020bbf78(s32);
void func_020bbf94(s32, u8);
void func_020bbfe4(s32);
extern void *data_0218aa30;
void func_0204c6ac(void) {
    void *x;
    s32 m;
    x = &data_0218aa30;
    if ((((VC0 *) &x)->v2() / 36000) % 7 == 0) {
        m = func_020bbf78(1) + 1;
        if (m >= 60) {
            m = 0;
        }
        func_020bbf94(1, m);
    }
    func_020bbfe4(2);
}
}
