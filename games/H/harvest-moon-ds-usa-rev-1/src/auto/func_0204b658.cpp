#include "m2c.h"
class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual u32 v2();
};
extern "C" {
s32 func_020c6e54(s32);
void func_020c6e70(s32, u8);
void func_020c6ec0(s32);
extern void *data_02195b68;
void func_0204b658(void) {
    void *x;
    s32 m;
    x = &data_02195b68;
    if ((((VC0 *) &x)->v2() / 36000) % 7 == 0) {
        m = func_020c6e54(1) + 1;
        if (m >= 60) {
            m = 0;
        }
        func_020c6e70(1, m);
    }
    func_020c6ec0(2);
}
}
