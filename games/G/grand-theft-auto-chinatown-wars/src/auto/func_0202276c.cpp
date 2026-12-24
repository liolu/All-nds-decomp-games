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
    virtual void d48();
    virtual void d49();
    virtual void d50();
    virtual void d51();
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
    virtual void d48();
    virtual void d49();
    virtual void d50();
    virtual s32 v();
};
extern "C" {
void func_02022ad8(...);
extern M2C_UNK data_021de1d8;

typedef struct {
    u32 _p : 1;
    u32 f : 1;
} BF_u32_1_1;

s32 func_0202276c(s32 arg0, s32 arg1) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 var_r0;

    if ((((BF_u32_1_1 *) ((s8 *) (arg0) + (0x44)))->f) != 0) {
        var_r0 = (s32) (1);
    } else {
        var_r0 = (s32) (0);
    }
    M2C_FIELD(arg0, s32 *, 0x44) = (s32) ((s32) ((M2C_FIELD(arg0, s32 *, 0x44) & ~2) | ((u32) (arg1 << 0x1F) >> 0x1E)));
    if ((arg1 != 0) && (var_r0 == 0)) {
        temp_r1 = (s32) (M2C_FIELD(arg0, s32 *, 0x5C));
        if (temp_r1 != 0) {
            func_02022ad8((s32) &data_021de1d8, temp_r1 + 0x1C);
        }
        return (s32) (((VC1 *) (arg0))->v());
    }
    if ((arg1 == 0) && (var_r0 != 0)) {
        temp_r1_2 = (s32) (M2C_FIELD(arg0, s32 *, 0x5C));
        if (temp_r1_2 != 0) {
            func_02022ad8((s32) &data_021de1d8, temp_r1_2 + 0x20);
        }
        var_r0 = (s32) (((VC0 *) (arg0))->v());
    }
    return (s32) (var_r0);
}
}
