/* compiler: 2.0/sp1p5 */
#include "m2c.h"
struct VA0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual s32 v(s32, s32);
};
extern "C" {
s32 func_0202ad00(s32);

s32 func_0202aeb0(s32 arg0, s32 arg1, s32 arg2) {
    VA0 *obj;

    obj = (VA0 *) func_0202ad00(arg0);
    if (obj == 0) {
        return 0;
    }
    obj->v(arg1, arg2);
    return 1;
}
}
