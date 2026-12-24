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
void func_0207eb28(...);
s32 func_01ff98f8(...);
void func_0208a46c(...);
s32 func_0208a3e8(...);
void func_0206ade0(...);
extern M2C_UNK data_020fd898;
extern M2C_UNK data_020fd8c8;
extern M2C_UNK data_02101b44;

s32 func_0206c514(s8 *arg0) {
    ((VC1 *) (arg0))->v((s32) (M2C_FIELD(arg0, u8 *, 0x84)));
    func_0207eb28(&data_020fd898, 0);
    ((VC0 *) (arg0))->v();
    func_01ff98f8(arg0 + 0x8C);
    func_01ff98f8(arg0 + 0x19C);
    M2C_FIELD((s8 *) 0x04000000, s32 *, 0)      = (s32) ((s32) (M2C_FIELD((s8 *) 0x04000000, s32 *, 0) & ~0xE000));
    M2C_FIELD((s8 *) 0x04000000, s32 *, 0x1000) = (s32) ((s32) (M2C_FIELD((s8 *) 0x04000000, s32 *, 0x1000) & ~0xE000));
    func_0208a46c(&data_02101b44, 0, 1);
    func_0208a46c(&data_02101b44, 1, 1);
    func_0208a3e8(&data_02101b44, 0, 3);
    func_0208a3e8(&data_02101b44, 1, 3);
    func_0206ade0(&data_020fd8c8, 0);
    return (s32) (1);
}
}
