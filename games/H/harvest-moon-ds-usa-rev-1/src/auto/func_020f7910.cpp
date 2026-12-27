#include "m2c.h"
class V {
public:
    virtual void d0();
    virtual void d1();
    virtual u32 v2();
};
extern "C" {
extern char data_02195b68[];
extern void func_020f7a28(s32, s32, s32, s32, s32);
void func_020f7910(s32 a, s32 b, s32 c) {
    void *o1;
    void *o2;
    void *o3;
    s32 r;
    s32 k;
    o1 = data_02195b68;
    k  = (((V *) &o1)->v2() / 1080000) & 3;
    o2 = data_02195b68;
    r  = ((((V *) &o2)->v2() / 36000) % 30) == 0;
    if (r != 0) {
        o3 = data_02195b68;
        r  = ((((V *) &o3)->v2() / 1500) % 24) < 6;
    }
    if (r != 0) {
        k = (k + 3) & 3;
    }
    func_020f7a28(a, b, c, k, 0);
}
}
