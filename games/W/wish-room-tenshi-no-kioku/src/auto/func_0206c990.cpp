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
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void v();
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
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void v(s32);
};
extern "C" {
void func_0207ef78(...);
s32 func_01ff98f8(...);
void func_0208ab74(...);
s32 func_0208aaf0(...);
void func_0206b25c(...);
extern M2C_UNK data_020fdd98;
extern M2C_UNK data_020fddc8;
extern M2C_UNK data_02102044;

s32 func_0206c990(s8 *arg0) {
    ((VC1 *) (arg0))->v((s32) (M2C_FIELD(arg0, u8 *, 0x84)));
    func_0207ef78(&data_020fdd98, 0);
    ((VC0 *) (arg0))->v();
    func_01ff98f8(arg0 + 0x8C);
    func_01ff98f8(arg0 + 0x19C);
    M2C_FIELD((s8 *) 0x04000000, s32 *, 0)      = (s32) ((s32) (M2C_FIELD((s8 *) 0x04000000, s32 *, 0) & ~0xE000));
    M2C_FIELD((s8 *) 0x04000000, s32 *, 0x1000) = (s32) ((s32) (M2C_FIELD((s8 *) 0x04000000, s32 *, 0x1000) & ~0xE000));
    func_0208ab74(&data_02102044, 0, 1);
    func_0208ab74(&data_02102044, 1, 1);
    func_0208aaf0(&data_02102044, 0, 3);
    func_0208aaf0(&data_02102044, 1, 3);
    func_0206b25c(&data_020fddc8, 0);
    return (s32) (1);
}
}
