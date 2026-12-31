/* compiler: 2.0/sp1p5 -Cpp_exceptions off */
#include "m2c.h"



class Obj {
public:
    virtual void v0() {}
    virtual void v1() {}
    virtual void v2() {}
    virtual void v3() {}
    virtual void v4() {}
    virtual void v5() {}
    virtual void v6() {}
    virtual void v7() {}
    virtual void v8() {}
    virtual void v9() {}
    virtual void v10() {}
    virtual s32 v11() { return 0; }
};

extern "C" {
void func_ov001_021c62b8(void *arg0);
s32 func_ov001_021ca700(Obj *arg0, s32 arg1) {
    func_ov001_021c62b8(arg0);
    switch (arg1) {
    case 0:
        break;
    case 1:
        if (arg0->v11() == 0) {
            M2C_FIELD(arg0, s32 *, 0x768) |= 8;
        }
        break;
    case 2:
        break;
    }
    return 0;
}
}
