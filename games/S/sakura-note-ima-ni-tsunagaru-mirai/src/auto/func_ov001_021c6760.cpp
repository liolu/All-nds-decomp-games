/* compiler: 2.0/sp1p5 */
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
    virtual s32 v();
};
extern "C" {
void func_ov001_021c62b8(void *, s32, s32);

s32 func_ov001_021c6760(void *arg0, s32 arg1, s32 arg2) {
    func_ov001_021c62b8(arg0, arg1, arg2);
    switch (arg1) {
    case 0:
        break;
    case 1:
        if (((VC0 *) arg0)->v() == 0) {
            *(s32 *) ((u8 *) arg0 + 0x768) |= 8;
        }
        break;
    case 2:
        break;
    }
    return 0;
}
}
