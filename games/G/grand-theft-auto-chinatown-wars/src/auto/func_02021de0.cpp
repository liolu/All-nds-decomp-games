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
    virtual void v();
};
extern "C" {
void func_02021cb8(...);
void func_02022ad8(...);
void func_02092640(...);
extern M2C_UNK data_021de1d8;

s32 func_02021de0(s8 *arg0) {
    s32 temp_r0;
    s32 temp_r1;

    if (4 & M2C_FIELD(arg0, u8 *, 0x59)) {
        func_02021cb8((s32) arg0);
        M2C_FIELD(arg0, u8 *, 0x59) = (u8) ((u8) (M2C_FIELD(arg0, u8 *, 0x59) & ~4));
        if ((M2C_FIELD(arg0, u8 *, 0x18) == 0) && (M2C_FIELD(arg0, u8 *, 0x4C) != 0)) {
            ((VC0 *) (arg0))->v();
        }
        temp_r1 = (s32) (M2C_FIELD(arg0, s32 *, 0x5C));
        if (temp_r1 != 0) {
            func_02022ad8((s32) &data_021de1d8, temp_r1 + 8);
        }
        temp_r0 = (s32) (*M2C_FIELD(arg0, s32 **, 0x64));
        if (temp_r0 != 0) {
            func_02092640(temp_r0);
        }
        return (s32) (1);
    }
    return (s32) (0);
}
}
