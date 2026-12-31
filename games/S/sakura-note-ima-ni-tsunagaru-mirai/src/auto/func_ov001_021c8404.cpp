/* compiler: 2.0/sp2p2 */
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
    virtual void v32() {}
    virtual void v33() {}
    virtual void v34() {}
    virtual void v35() {}
    virtual void v36() {}
    virtual void v37() {}
    virtual void v38() {}
    virtual void v39() {}
    virtual void v40() {}
    virtual void v41() {}
    virtual void v42() {}
    virtual void v43() {}
    virtual void v44() {}
};

extern "C" {
void func_0205f68c(Obj *arg0, s32 arg1);
void func_0205f6c8(Obj *arg0, s32 arg1);
void func_02057e0c(Obj *arg0);

void func_ov001_021c8404(Obj *arg0) {
    s32 st = M2C_FIELD(arg0, s32 *, 0x67C);
    switch (st) {
    case 0:
        M2C_FIELD(arg0, s32 *, 0x768) |= 0x10;
        return;
    case 6:
        return;
    }
    if (st != 1) {
        return;
    }
    func_0205f68c(arg0, 1);
    func_0205f6c8(arg0, 0);
    arg0->v44();
    func_02057e0c(arg0);
    M2C_FIELD(arg0, s32 *, 0x67C) = 7;
}
}
