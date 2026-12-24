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
    virtual s32 v();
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
    virtual s32 v();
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
    virtual s32 v();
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
    virtual void v(s32, s32);
};
struct VC4 {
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
    virtual s32 v();
};
struct VC5 {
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
    virtual void v();
};
extern "C" {
void func_02009f2c(...);
extern M2C_UNK data_020f80f8;
extern M2C_UNK data_020fdc60;

void func_0206ffa8(s8 *arg0) {
    s32 temp_r1;
    s32 temp_r6;

    ((VC5 *) (arg0))->v();
    temp_r1 = (s32) (M2C_FIELD(arg0, s32 *, 0x4A0));
    if (temp_r1 == M2C_FIELD(arg0, s32 *, 0x4A8)) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x4A8) = (s32) (temp_r1);
    M2C_FIELD(arg0, s8 *, 0x4A4)  = (s8) (3);
    func_02009f2c(&data_020fdc60, 1);
    ((VC3 *) (arg0))
        ->v((s32) ((s16) (*(s16 *) ((s8 *) &data_020f80f8 +
                                    (((s32) M2C_FIELD(arg0, s32 *, 0x4A0) % ((s32) (((VC4 *) (arg0))->v()))) * 4)) -
                          0x13)),
            (s32) ((s16) (*(s16 *) ((s8 *) &data_020f80f8 + 2 +
                                    (((s32) M2C_FIELD(arg0, s32 *, 0x4A0) % ((VC2 *) (arg0))->v()) * 4)) -
                          5)));
    if (M2C_FIELD(arg0, s32 *, 0x4AC) == ((s32) M2C_FIELD(arg0, s32 *, 0x4A8) / ((VC1 *) (arg0))->v())) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x4AC) = (s32) ((s32) ((s32) M2C_FIELD(arg0, s32 *, 0x4A0) / ((VC0 *) (arg0))->v()));
    M2C_FIELD(arg0, s8 *, 0x4A4)  = (s8) (2);
}
}
