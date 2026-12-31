/* compiler: 2.0/sp1p5 */
#include "m2c.h"

class Obj534 {
public:
    virtual void d0(void);
    virtual void d1(void);
    virtual void d2(void);
    virtual void d3(void);
    virtual void d4(void);
    virtual void d5(void);
    virtual void d6(void);
    virtual void d7(void);
    virtual void d8(void);
    virtual void d9(void);
    virtual void d10(void);
    virtual void d11(void);
    virtual void d12(void);
    virtual void d13(void);
    virtual void d14(void);
    virtual void d15(void);
    virtual void d16(void);
    virtual void d17(void);
    virtual void d18(void);
    virtual void d19(void);
    virtual void d20(void);
    virtual void d21(void);
    virtual void d22(void);
    virtual void d23(void);
    virtual void d24(void);
    virtual void d25(void);
    virtual void d26(void);
    virtual void d27(void);
    virtual void v28(void);
    virtual void d29(void);
    virtual void d30(void);
    virtual void d31(void);
    virtual void d32(void);
    virtual void d33(void);
    virtual void d34(void);
    virtual s32 v35(s32 a);
};

extern "C" {
void func_02075e30(void *arg0);

s32 func_0207b534(void *arg0) {
    u32 temp_r1;

    temp_r1 = *(u32 *) ((u8 *) arg0 + 0x380);
    switch (temp_r1) {
    case 1:
        *(u32 *) ((u8 *) arg0 + 0x380) = 2U;
        return 2;
    case 2:
        func_02075e30(arg0);
        *(u32 *) ((u8 *) arg0 + 0x380) = 3U;
        return 3;
    case 3:
        ((Obj534 *) arg0)->v28();
        *(u32 *) ((u8 *) arg0 + 0x380) = 4U;
        return 4;
    case 4:
        return ((Obj534 *) arg0)->v35(1);
    case 0:
    case 5:
    case 6:
    case 7:
        return;
    }

}
}
