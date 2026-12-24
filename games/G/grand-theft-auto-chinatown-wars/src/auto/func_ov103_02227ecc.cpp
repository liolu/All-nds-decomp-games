/* compiler: 2.0/sp1p6 -thumb */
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
    virtual void v();
};
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020bceb8(...);
void func_020abc28(...);
void func_02016c68(...);
s32 func_ov103_02226840(...);
void func_ov103_02227ca4(...);
void func_ov103_02227d0c(...);
void func_020abd84(...);
void func_020abdb8(...);
void func_ov103_02227d18(...);
void func_020af480(...);
void func_ov103_022266b4(...);
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov103_0222ea40;

s32 func_ov103_02227ecc(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4) {
    s32 sp0[2];

    func_020bceb8((s32) sp0, (s32) &data_021ebfe9, M2C_FIELD(arg0, s32 *, 0x30), 0);
    func_020abc28(arg0 + 0x34, (s32) sp0);
    func_02016c68((s32) sp0);
    if (func_ov103_02226840(arg0) != 0) {
        func_ov103_02227ca4(arg0, arg2, arg3);
        func_ov103_02227d0c(arg0, arg1);
        func_020abd84(arg0 + 0x34, M2C_FIELD(arg0, s32 *, 0x58), 1);
        func_020abdb8(arg0 + 0x34, M2C_FIELD(arg0, s32 *, 0x78));
        func_ov103_02227d18(arg0);
        if (arg4 != 0) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov103_0222ea40));
        } else {
            func_ov103_022266b4(arg0, 1);
            ((VC0 *) (arg0))->v();
        }
        return (s32) (1);
    }
    return (s32) (0);
}
}
