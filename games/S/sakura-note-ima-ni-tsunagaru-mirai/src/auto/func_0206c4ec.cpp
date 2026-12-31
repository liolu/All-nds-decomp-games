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
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual s32 v();
};
extern "C" {
s32 func_02057ce4(...);                          
s32 func_0206c530(...);                                

s32 func_0206c4ec(s8 *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x434) != 0) {
        return (s32) (1);
    }
    if (func_0206c530(arg0) != 0) {
        return (s32) (((VC0 *) (M2C_FIELD(arg0, s8 ***, 0x3DC)))->v());
    }
    return (s32) (func_02057ce4(arg0));
}
}
