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
    virtual s32 v(s32);
};
struct VC1 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual s32 v(s32);
};
extern "C" {
void func_02071a2c(...);
extern s32 data_020be0ac;

void func_0205a260(s32 arg0, s32 arg1, s8 **arg2) {
    if (arg2 == 0) {
        return;
    }
    switch (arg1) {
        case 0:
        case 1:
        case 3:
        case 4:
        case 5:
            ((VC1 *) (arg2))->v((s32) (0));
            return;
        case 7:
            ((VC0 *) (arg2))->v((s32) (0));
            return;
        case 21:
            func_02071a2c(data_020be0ac, arg2);
            return;
            return;
    }
}
}
