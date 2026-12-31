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
    virtual void v45() {}
    virtual void v46() {}
    virtual void v47() {}
    virtual void v48() {}
    virtual s32 v49() { return 0; }
};

extern "C" {
void func_ov001_021c637c(Obj *arg0);
void func_0205830c(Obj *arg0, void *arg1, s32 arg2);
void func_01ffebd8(s32 arg0);

void func_ov001_021c9a74(Obj *arg0) {
    do {
        if (M2C_FIELD(arg0, s32 *, 0x878) > 0) {
            M2C_FIELD(arg0, s32 *, 0x878) -= 1;
        }
        func_ov001_021c637c(arg0);
        if (arg0->v49() == 0) {
            if (M2C_FIELD(arg0, u16 *, 0x8A4) != 0xC8B) {
                func_0205830c(arg0, (u8 *) arg0 + 0x30, 0xC8B);
                M2C_FIELD(arg0, u16 *, 0x8A4) = 0xC8B;
            }
        }
        func_01ffebd8(M2C_FIELD(arg0, s32 *, 0x378));
    } while (M2C_FIELD(arg0, s32 *, 0x380) == 0);
}
}
