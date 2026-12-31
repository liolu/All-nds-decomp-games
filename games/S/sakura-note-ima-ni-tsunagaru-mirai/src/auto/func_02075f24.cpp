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
    virtual void v();
};
extern "C" {
void func_02074124(...);
void func_02074fd0(...);
void func_02075880(...);
void func_02075f24(s32 arg0) {
    s32 temp_r1_2;
    s32 var_r5;
    s32 var_r6;
    s8 *temp_ip;
    s8 *temp_ip_2;
    s8 *temp_r1;
    s8 *temp_r4;

    var_r5 = (s32) (0);
    var_r6 = (s32) (0);
    do {
        temp_r1 = (s8 *) (M2C_FIELD(arg0, s8 **, 0x2EC));
        temp_ip = (s8 *) (temp_r1 + var_r6);
        if (*(s32 *) ((s8 *) temp_r1 + var_r6) == 1) {
            func_02074124(arg0, 0, var_r5, (s32) M2C_FIELD(temp_ip, u16 *, 4), (s32) M2C_FIELD(temp_ip, u16 *, 6), (s32) M2C_FIELD(temp_ip, u16 *, 8));
        }
        temp_r1_2 = (s32) (M2C_FIELD(arg0, s8 **, 0x2EC) + 0x30);
        temp_ip_2 = (s8 *) (temp_r1_2 + var_r6);
        if (*(s32 *) ((s8 *) temp_r1_2 + var_r6) == 1) {
            func_02074124(arg0, 1, var_r5, (s32) M2C_FIELD(temp_ip_2, u16 *, 4), (s32) M2C_FIELD(temp_ip_2, u16 *, 6), (s32) M2C_FIELD(temp_ip_2, u16 *, 8));
        }
        var_r5 += 1;
        var_r6 += 0xC;
    } while (var_r5 < 4);
    temp_r4 = (s8 *) (M2C_FIELD(arg0, s8 **, 0x2EC));
    if (M2C_FIELD(temp_r4, s32 *, 0x60) == 1) {
        func_02074fd0(arg0, M2C_FIELD(temp_r4, s32 *, 0x64), (s32) M2C_FIELD(temp_r4, u16 *, 0x68), (s32) M2C_FIELD(temp_r4, u16 *, 0x6A), (s32) M2C_FIELD(temp_r4, u16 *, 0x6C), (s32) M2C_FIELD(temp_r4, u16 *, 0x6E));
        func_02075880(arg0, 0, 1, 1);
    }
    ((VC1 *) (arg0))->v();
    ((VC0 *) (arg0))->v();
}
}
