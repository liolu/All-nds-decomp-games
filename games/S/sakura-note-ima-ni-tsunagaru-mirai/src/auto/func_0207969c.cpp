/* compiler: 2.0/sp1p5 */
#include "m2c.h"

class Obj47 {
public:
    virtual void v0(void);
    virtual void v1(void);
    virtual void v2(void);
    virtual void v3(void);
    virtual void v4(void);
    virtual void v5(void);
    virtual void v6(void);
    virtual void v7(void);
    virtual void v8(void);
    virtual void v9(void);
    virtual void v10(void);
    virtual void v11(void);
    virtual void v12(void);
    virtual void v13(void);
    virtual void v14(void);
    virtual void v15(void);
    virtual void v16(void);
    virtual void v17(void);
    virtual void v18(void);
    virtual void v19(void);
    virtual void v20(void);
    virtual void v21(void);
    virtual void v22(void);
    virtual void v23(void);
    virtual void v24(void);
    virtual void v25(void);
    virtual void v26(void);
    virtual void v27(void);
    virtual void v28(void);
    virtual void v29(void);
    virtual void v30(void);
    virtual void v31(void);
    virtual void v32(void);
    virtual void v33(void);
    virtual void v34(void);
    virtual s32 v35(s32 a);
};

extern "C" {
void func_0207940c(void *, s32);

s32 func_0207969c(void *arg0) {

    u32 st;


    st = *(u32 *) ((u8 *) arg0 + 0x380);
    switch (st) {
    case 1:
        *(u32 *) ((u8 *) arg0 + 0x380) = 2U;
        return 2;
    case 2:
        func_0207940c(arg0, *(s32 *) ((u8 *) arg0 + 0x41C));
        *(u32 *) ((u8 *) arg0 + 0x380) = 3U;
        return 3;
    case 3:
        *(u32 *) ((u8 *) arg0 + 0x380) = 4U;
        return 4;
    case 4:
        return ((Obj47 *) arg0)->v35(1);
    case 0:
    case 5:
    case 6:
    case 7:
        return;
    }

}
}
