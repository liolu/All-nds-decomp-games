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
    virtual void v();
};
extern "C" {
s32 func_020536d4(...);
void func_02055444(...);
void func_02055228(...);
extern M2C_UNK data_020ea3d4;

void func_0205145c(s8 *arg0, s32 *arg1) {
    if (arg0 == 0) {
        func_020536d4(0, &data_020ea3d4);
        *arg1 = -1;
        return;
    }
    func_02055444(M2C_FIELD(arg0, s32 *, 0x60));
    func_02055228(M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, s32 *, 0x5C));
    func_02055228(M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, s32 *, 0x58));
    if (arg0 == 0) {
        return;
    }
    ((VC0 *) (arg0))->v();
}
}
