#include "m2c.h"
class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual u32 v2();
};
extern "C" {
s32 func_020ae8c0(s32);
void func_020ae8dc(s32, u8);
void func_020ae92c(s32);
extern void *data_02176d10;
void func_0203b9ac(void) {
    void *x;
    s32 m;
    x = &data_02176d10;
    if ((((VC0 *) &x)->v2() / 36000) % 7 == 0) {
        m = func_020ae8c0(1) + 1;
        if (m >= 60) {
            m = 0;
        }
        func_020ae8dc(1, m);
    }
    func_020ae92c(2);
}
}
