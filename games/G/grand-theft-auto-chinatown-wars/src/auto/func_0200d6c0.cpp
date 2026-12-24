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
    virtual void v();
};
extern "C" {
void func_0200cbb4(...);
s32 func_020f8a68(...);
extern M2C_UNK data_02172a38;
extern M2C_UNK data_021efbf4;

void func_0200d6c0(s8 *arg0) {
    s32 temp_r1;
    s8 *temp_r0;

    temp_r1 = (s32) (M2C_FIELD(arg0, s32 *, 0x14));
    if (temp_r1 != 0) {
        func_0200cbb4((s32) &data_02172a38, temp_r1);
    }
    temp_r0                      = (s8 *) ((s8 *) func_020f8a68((s32) &data_021efbf4, 0xF));
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) ((s32) M2C_FIELD(temp_r0, s32 *, 0x10));
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) ((s32) M2C_FIELD(temp_r0, s32 *, 0x14));
    ((VC0 *) (arg0))->v();
    M2C_FIELD(arg0, u16 *, 0xC) = (u16) ((u16) M2C_FIELD(temp_r0, u16 *, 0xC));
    M2C_FIELD(arg0, u16 *, 0xE) = (u16) ((u16) M2C_FIELD(temp_r0, u16 *, 0xE));
}
}
