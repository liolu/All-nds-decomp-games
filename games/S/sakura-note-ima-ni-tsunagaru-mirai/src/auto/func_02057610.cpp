/* compiler: 2.0/sp1p5 */
#include "m2c.h"
struct VC4 {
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
    virtual s32 v();
};
extern "C" {

s32 func_020580cc(...);
s32 func_02057e04(...);
void func_02058170(...);
void func_020581fc(...);
void func_02058634(...);
s32 func_02058124(...);
void func_02057a64(...);
void func_02058000(...);
void func_02057610(s32 arg0) {

    if (func_020580cc(arg0, arg0 + 0x30) == 0) {
        if (func_02057e04(arg0) == 0) {
            func_02058170(arg0, arg0 + 0x30, M2C_FIELD(arg0, s32 *, 0x194), (s32) M2C_FIELD(arg0, u16 *, 0x120), M2C_FIELD(arg0, u16 *, 0x122), (s32) M2C_FIELD(arg0, u16 *, 0x124), (s32) M2C_FIELD(arg0, u16 *, 0x126));
        } else {
            func_02058170(arg0, arg0 + 0x30, M2C_FIELD(arg0, s32 *, 0x194), (s32) M2C_FIELD(arg0, u16 *, 0x120), M2C_FIELD(arg0, u16 *, 0x122), (s32) M2C_FIELD(arg0, u16 *, 0x128), (s32) M2C_FIELD(arg0, u16 *, 0x126));
        }
    } else {
        func_020581fc(arg0, 0);
    }
    if (((VC4 *) arg0)->v() != 0) {
        func_02058634(arg0, arg0 + 0x30, 0, 0);
    }
    if (func_02058124(arg0, 0) == 0) {
        return;
    }
    func_02057a64(arg0, 0);
    func_02058000(arg0);
}
}
