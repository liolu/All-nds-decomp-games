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
    virtual void d36();
    virtual void d37();
    virtual void d38();
    virtual void d39();
    virtual void d40();
    virtual void d41();
    virtual void d42();
    virtual void d43();
    virtual void d44();
    virtual void d45();
    virtual void d46();
    virtual void d47();
    virtual void v(s32, s32, s32, s32);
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
    virtual void d33();
    virtual void d34();
    virtual void d35();
    virtual void d36();
    virtual void d37();
    virtual void d38();
    virtual void d39();
    virtual void d40();
    virtual void d41();
    virtual void d42();
    virtual void d43();
    virtual void d44();
    virtual void d45();
    virtual void d46();
    virtual void d47();
    virtual void v(s32, s32, s32, s32);
};
extern "C" {
s32 func_020b75ac(...);
s32 func_02004b6c(...);
s32 func_02004b54(...);
void func_0206c448(...);
extern M2C_UNK data_021ec8b0;

void func_ov156_0223b8b8(s8 **arg0, s8 *arg1, s32 arg2) {
    s32 sp8;
    s32 sp4;
    u16 *temp_r1;
    s8 *temp_r4;

    temp_r4 = (s8 *) (M2C_FIELD(arg1, s8 **, 0x84));
    if ((temp_r4 != NULL) && (temp_r1 = M2C_FIELD(temp_r4, u16 **, 0), (temp_r1 != NULL))) {
        sp4 = (s32) ((s32) *temp_r1);
        sp8 = (s32) (func_020b75ac((s32) &data_021ec8b0, (s32) temp_r1));
        func_0206c448(arg2, sp8, func_02004b54(func_02004b6c(), sp4));
        if (M2C_FIELD(temp_r4, u16 *, 4) == 0) {
            ((VC1 *) (arg0))->v((s32) (arg1), (s32) (arg2), (s32) (8), (s32) (2));
            M2C_FIELD(arg1, s8 *, 0xA0) = (s8) (0);
            return;
        }
        ((VC0 *) (arg0))->v((s32) (arg1), (s32) (arg2), (s32) (7), (s32) (0));
        M2C_FIELD(arg1, s8 *, 0xA0) = (s8) (1);
    }
}
}
