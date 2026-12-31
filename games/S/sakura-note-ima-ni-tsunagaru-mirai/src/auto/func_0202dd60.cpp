/* compiler: 2.0/sp2p2 */
#include "m2c.h"
struct VC0 {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3();
    virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7();
    virtual void v(s32);
    s32 f4[8];
    s32 f24;
    s32 f28;
    s32 f2c[2];
    s32 f34;
    s32 f38;
};
extern "C" {
void func_0202d954(void *arg0);
extern M2C_UNK data_02093998;
VC0 *func_0202dd60(VC0 *arg0) {
    func_0202d954(arg0);
    *(void **) arg0 = &data_02093998;
    arg0->f24 = 0;
    arg0->f28 = 1;
    arg0->f38 = 0x100;
    arg0->f34 = 0;
    arg0->v(1);
    return arg0;
}
}
