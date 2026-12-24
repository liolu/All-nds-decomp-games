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
    virtual void d52();
    virtual void d53();
    virtual void d54();
    virtual void d55();
    virtual void d56();
    virtual void d57();
    virtual void d58();
    virtual void d59();
    virtual void d60();
    virtual void d61();
    virtual void d62();
    virtual void d63();
    virtual void d64();
    virtual void d65();
    virtual void d66();
    virtual void d67();
    virtual void d68();
    virtual void d69();
    virtual void d70();
    virtual void d71();
    virtual void d72();
    virtual void d73();
    virtual void d74();
    virtual void d75();
    virtual void d76();
    virtual void d77();
    virtual void d78();
    virtual void v(s32);
};
extern "C" {
s32 func_0209379c(...);
void func_02148bac(...);
void func_02021468(...);
extern M2C_UNK data_02161154;
extern M2C_UNK data_021e27b0;
extern M2C_UNK func_0204502c;

s8 *func_0209313c(s8 *arg0) {
    s32 temp_r0;
    s32 var_r4;
    s8 *var_r5;

    M2C_FIELD(arg0, M2C_UNK **, 0) = (M2C_UNK *) (&data_02161154);
    var_r4                         = (s32) (0);
    var_r5                         = (s8 *) (arg0);
    do {
        if (func_0209379c((s32) arg0, var_r4) == 0) {
            ((VC0 *) (arg0))->v((s32) (*M2C_FIELD(var_r5, s32 **, 0x6C)));
        }
        var_r4 += 1;
        var_r5 += 4;
    } while (var_r4 < 3);
    temp_r0 = (s32) (M2C_FIELD(arg0, s32 *, 0x7C));
    if ((temp_r0 == 0x15) || ((u32) (temp_r0 - 0x19) <= 1U)) {
        M2C_FIELD(&data_021e27b0, s32 *, 8) = (s32) ((s32) (M2C_FIELD(&data_021e27b0, s32 *, 8) - 1));
    }
    func_02148bac((s32) (arg0 + 0x6C), 3, 4, (s32) &func_0204502c);
    func_02021468((s32) arg0);
    return (s8 *) (arg0);
}
}
