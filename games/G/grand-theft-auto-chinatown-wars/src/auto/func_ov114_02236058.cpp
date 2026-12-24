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
void func_ov114_02236250(...);
void func_ov114_02236280(...);
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_021eb854;

void func_ov114_02236058(void) {
    s8 **temp_r4;

    temp_r4 = (s8 **) (M2C_FIELD(&data_021e1a3c, s8 ***, 4));
    if (M2C_FIELD(&data_021eb854, u8 *, 5) != 0) {
        M2C_FIELD(temp_r4, u8 *, 0x229) = (u8) ((u8) (M2C_FIELD(temp_r4, u8 *, 0x229) + 1));
        if (M2C_FIELD(temp_r4, u8 *, 0x229) == 4) {
            M2C_FIELD(temp_r4, u8 *, 0x229) = (u8) (0U);
        }
        M2C_FIELD(temp_r4, s32 *, 0x8B0) = (s32) (0);
    } else {
        func_ov114_02236250((s32) temp_r4);
    }
    ((VC1 *) (temp_r4))->v();
    func_ov114_02236280((s32) temp_r4);
    ((VC0 *) (temp_r4))->v();
}
}
