/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern "C" {
extern int data_020b3868[];
void func_02038518(void *self, s32 n);
}

class Obj {
public:
    virtual s32 f00(void *a);
    virtual s32 f01(void *a);
    virtual s32 f02(void *a);
    virtual s32 f03(void *a);
    virtual s32 f04(void *a);
    virtual s32 f05(void *a);
    virtual s32 f06(void *a);
    virtual s32 f07(void *a);
    virtual s32 f08(void *a);
    virtual s32 f09(void *a);
    virtual s32 f10(void *a);
    virtual s32 f11(void *a);
    virtual s32 f12(void *a);
    virtual s32 f13(void *a);
    virtual s32 f14(void *a);
    virtual s32 f15(void *a);
    virtual s32 f16(void *a);
    virtual s32 f17(void *a);
    virtual s32 f18(void *a);
    virtual s32 f19(void *a);
    virtual s32 f20(void *a);
    virtual s32 f21(void *a);
    virtual s32 f22(void *a);
    virtual s32 f23(void *a);
    virtual s32 f24(void *a);
    virtual s32 f25(void *a);
};

extern "C" void func_02038334(Obj *self, s32 *err) {
    *err = 0;
    while (1) {
        self->f10(data_020b3868);
        self->f11(data_020b3868);
        self->f12(data_020b3868);
        if (self->f25(data_020b3868) != 0) {
            return;
        }
        func_02038518(self, 0x14);
    }
}
