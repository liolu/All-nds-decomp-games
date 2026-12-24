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
    virtual void d25();
    virtual void d26();
    virtual void d27();
    virtual void d28();
    virtual void d29();
    virtual void d30();
    virtual void d31();
    virtual void d32();
    virtual void d33();
    virtual void d34();
    virtual void d35();
    virtual void v();
};
extern "C" {
void func_01ffa7f0(...);
s32 func_01ffa838(...);
void func_02020cdc(...);
void func_01ffaa28(...);
extern M2C_UNK data_021def20;

void func_02021514(s8 *arg0) {
    s32 sp0[1];
    s8 *temp_r0;

    M2C_FIELD(arg0, u8 *, 0x59) = (u8) ((u8) (M2C_FIELD(arg0, u8 *, 0x59) | 1));
    if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
        func_01ffa7f0((s32) sp0, M2C_FIELD(arg0, s32 *, 0x30), M2C_FIELD(arg0, s32 *, 0x34));
        temp_r0 =
            (s8 *) ((s8 *) func_01ffa838((s32) &data_021def20, (s32) M2C_FIELD(sp0, u8 *, 1), (s32) M2C_FIELD(sp0, u8 *, 0)));
        if (M2C_FIELD(temp_r0, u8 *, 8) == 0) {
            func_02020cdc((s32) temp_r0);
        }
        M2C_FIELD(temp_r0, u8 *, 8) = (u8) ((u8) (M2C_FIELD(temp_r0, u8 *, 8) + 1));
    }
    if (((u32) (M2C_FIELD(arg0, s32 *, 0x50) << 0x1F) >> 0x1F) != 0) {
        ((VC0 *) (arg0))->v();
    }
    M2C_FIELD(arg0, s32 *, 0x44) = (s32) ((s32) (1 | (M2C_FIELD(arg0, s32 *, 0x44) & ~1)));
    func_01ffaa28((s32) arg0, (s32) M2C_FIELD(arg0, u8 *, 0x40));
}
}
