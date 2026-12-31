/* compiler: 2.0/sp1p5 */
#include "m2c.h"
struct VCb {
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
    virtual s32 v10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void d22();
    virtual void d23();
    virtual void d24();
    virtual s32 v25();
};
extern "C" {
void func_02058634(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_0205832c(void *arg0, s32 arg1);

void func_02057744(void *arg0) {
    VCb *self = (VCb *) arg0;
    s32 flag;

    if (self->v10() == 0) {
        flag = M2C_FIELD(arg0, u8 *, 0x354);
        if (flag != 0) {
            if (flag % 2 != 0) {
                func_02058634(arg0, 0, 1, 0);
            } else {
                func_02058634(arg0, 0, 0, 1);
            }
            if (self->v25() != 0) {
                goto call_25;
            }
            M2C_FIELD(arg0, u8 *, 0x354) -= 1;
            goto after_25;
call_25:
            func_02058634(arg0, 0, 1, 0);
after_25:
            if (M2C_FIELD(arg0, u8 *, 0x354) == 0) {
                func_02058634(arg0, 0, 1, 0);
            }
        }
    }
    func_0205832c(arg0, 0);
}
}
