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
    virtual void v(s32, s32);
};
extern "C" {
s32 func_0202ec9c(...);
void func_0202ee88(...);
void func_ov000_021c322c(...);
extern M2C_UNK data_020b0580;

void func_ov000_021d07c4(s32 arg0) {
    s32 temp_r1;

    temp_r1 = (s32) (M2C_FIELD(arg0, s32 *, 0x67C));
    if (temp_r1 == 0) {
        M2C_FIELD(arg0, s32 *, 0x714) = (s32) (4);
        ((VC1 *) (arg0))->v((s32) (0x28), (s32) (0x1000));
        M2C_FIELD(arg0, s32 *, 0x998) = (s32) (func_0202ec9c(&data_020b0580, 0x14, 0, 0x7F, 0));
    } else if (temp_r1 == 6) {
        func_0202ee88(&data_020b0580, M2C_FIELD(arg0, s32 *, 0x998));
        ((VC0 *) (arg0))->v((s32) (0), (s32) (0x1000));
    }
    func_ov000_021c322c(arg0);
}
}
