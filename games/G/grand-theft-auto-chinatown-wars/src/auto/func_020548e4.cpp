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
    virtual void v();
};
extern "C" {
void func_02054648(...);
void func_02019880(...);
void func_02019c90(...);
void func_020515b8(...);
void func_02054a94(...);
extern M2C_UNK data_02178100;
extern M2C_UNK data_02178120;
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_021e273c;

void func_020548e4(s8 *arg0) {
    s32 var_r0;
    u8 temp_r4;

    func_02054648();
    if ((M2C_FIELD(&data_02178100, s32 *, 8) != 0xA) && (M2C_FIELD(&data_02178120, u8 *, 0x17) == 0) &&
        (M2C_FIELD(arg0, u8 *, 0xB4) != 0)) {
        temp_r4 = (u8) (M2C_FIELD(&data_02178100, u8 *, 4));
        if (temp_r4 == 0) {
            func_02019880((s32) &data_02178100);
        }
        if (M2C_FIELD(&data_02178100, s32 *, 8) != 1) {
            var_r0 = (s32) (1);
        } else {
            var_r0 = (s32) (0);
        }
        if ((temp_r4 != 0) && (var_r0 != 0)) {
            M2C_FIELD(arg0, u8 *, 0xB4) = (u8) (0U);
            func_02019c90((s32) &data_02178100);
            func_020515b8((s32) &data_021e1a3c, 0xB, 0, 0, 0, 0);
        }
    }
    func_02054a94((s32) arg0);
    if ((M2C_FIELD(arg0, u8 *, 0xD5) != 0) && (M2C_FIELD(&data_021e273c, s32 *, 0x54) == -1)) {
        ((VC0 *) (arg0))->v();
        M2C_FIELD(arg0, u8 *, 0xD5) = (u8) (0U);
    }
}
}
