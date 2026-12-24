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
    virtual void v(s32, s32);
};
struct VC1 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void v(s32);
};
struct VC2 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void v(s32, s32);
};
struct VC3 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void v(s32);
};
extern "C" {
void func_02009a98(...);
void func_020685d0(...);
void func_ov112_02237288(...);
void func_0205a228(...);
void func_0200c420(...);
void func_0200c384(...);
void func_ov112_02238c24(...);
void func_ov112_02236a2c(...);
void func_0206e820(...);
void func_0206f30c(...);
void func_0206277c(...);
extern M2C_UNK data_021e1a48;
extern M2C_UNK data_021e263c;

void func_ov112_02239020(s8 *arg0) {
    M2C_FIELD(arg0, s32 *, 0xA04) = (s32) ((s32) M2C_FIELD(arg0, s32 *, 0xA00));
    M2C_FIELD(arg0, s32 *, 0xA00) = (s32) (5);
    func_02009a98(M2C_FIELD(arg0, s32 *, 0x978));
    func_020685d0((s32) (arg0 + 0x188));
    func_020685d0((s32) (arg0 + 0xA0));
    func_ov112_02237288((s32) arg0);
    ((VC3 *) ((s8 *) (arg0) + 0x580))->v((s32) (1));
    ((VC2 *) ((s8 *) (arg0) + 0x580))->v((s32) (0), (s32) (1));
    func_0205a228((s32) (arg0 + 0x580), 0, 0);
    ((VC1 *) ((s8 *) (arg0) + 0x694))->v((s32) (0));
    ((VC0 *) ((s8 *) (arg0) + 0x694))->v((s32) (1), (s32) (1));
    func_0200c420(M2C_FIELD(arg0, s32 *, 0x97C), 0);
    func_0200c384(M2C_FIELD(arg0, s32 *, 0x97C), 0);
    func_ov112_02238c24((s32) arg0);
    func_ov112_02236a2c((s32) arg0, 0);
    func_0206e820(M2C_FIELD(&data_021e263c, s32 *, 0x18));
    func_0206f30c(M2C_FIELD(&data_021e263c, s32 *, 0x18), 4, 0x79, 0x5E, 0x554);
    func_0206277c((s32) &data_021e1a48);
}
}
