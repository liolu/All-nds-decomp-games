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
    virtual void v11() {}
    virtual void v12() {}
    virtual void v13() {}
    virtual void v14() {}
    virtual void v15() {}
    virtual void v16() {}
    virtual void v17() {}
    virtual void v18() {}
    virtual void v19() {}
    virtual void v20() {}
    virtual void v21() {}
    virtual void v22() {}
    virtual void v23() {}
    virtual void v24() {}
    virtual void v25() {}
    virtual void v26() {}
    virtual void v27() {}
    virtual void v28() {}
    virtual void v29() {}
    virtual void v30() {}
    virtual void v31() {}
    virtual void vcall(s32 a, s32 b, s32 c, s32 d) {}
};

extern "C" {
void func_ov001_021c4b48(Obj *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    arg0->vcall(arg1, arg2, arg3, arg4);
    if (M2C_FIELD(arg0, s32 *, 0x194) == 2) {
        *(s32 *) arg4 += 0xC0;
    }
}
}
