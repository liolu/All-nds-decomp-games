#include "m2c.h"
class V {
public:
    virtual void d0();
    virtual void d1();
    virtual u32 v2();
};
extern "C" {
extern char data_0218aa30[];
extern void func_020ecaa0(s32, s32, s32, s32, s32);
void func_020ec988(s32 a, s32 b, s32 c) {
    void *o1;
    void *o2;
    void *o3;
    s32 r;
    s32 k;
    o1 = data_0218aa30;
    k  = (((V *) &o1)->v2() / 1080000) & 3;
    o2 = data_0218aa30;
    r  = ((((V *) &o2)->v2() / 36000) % 30) == 0;
    if (r != 0) {
        o3 = data_0218aa30;
        r  = ((((V *) &o3)->v2() / 1500) % 24) < 6;
    }
    if (r != 0) {
        k = (k + 3) & 3;
    }
    func_020ecaa0(a, b, c, k, 0);
}
}
