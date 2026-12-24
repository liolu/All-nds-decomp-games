/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void v(s32, s32, s32, s32, s32, s32);
};
extern "C" {
s32 func_02004b6c(...);
s32 func_02004b54(...);
void func_02053708(s8 **arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    ((VC0 *) (arg0))
        ->v((s32) (func_02004b54(func_02004b6c(), arg1)), (s32) (arg2), (s32) (arg3), (s32) (arg4), (s32) (arg5), (s32) (0));
}
}
