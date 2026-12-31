/* compiler: 2.0/sp1p5 */
#include "m2c.h"
struct VC {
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
    virtual void d79();
    virtual void d80();
    virtual void d81();
    virtual void d82();
    virtual void d83();
    virtual void d84();
    virtual void d85();
    virtual void d86();
    virtual void d87();
    virtual void d88();
    virtual void d89();
    virtual void d90();
    virtual void d91();
    virtual void d92();
    virtual void d93();
    virtual void d94();
    virtual void d95();
    virtual void d96();
    virtual void d97();
    virtual void d98();
    virtual void d99();
    virtual void d100();
    virtual void d101();
    virtual void d102();
    virtual void d103();
    virtual void d104();
    virtual void d105();
    virtual void d106();
    virtual void d107();
    virtual void d108();
    virtual void d109();
    virtual void d110();
    virtual void d111();
    virtual void d112();
    virtual void d113();
    virtual void d114();
    virtual void d115();
    virtual void d116();
    virtual void d117();
    virtual void d118();
    virtual void d119();
    virtual void d120();
    virtual void d121();
    virtual void d122();
    virtual void d123();
    virtual void d124();
    virtual void d125();
    virtual void d126();
    virtual void v(s32);
};
extern "C" {
extern u8 data_021c1a60[];
void func_ov001_021c5cc4(void *arg0);
s32 func_0202c0c8(s32 arg0, s32 arg1);
void func_ov001_021c2d28(void *arg0, s32 *arg1);
s32 func_0206d994(u8 *arg0, void *arg1, s32 *arg2);
s32 func_0206daac(u8 *arg0, s32 arg1);
s32 func_ov001_021c4b90(void *arg0);
void func_ov001_021c898c(void *arg0, s32 arg1, s32 arg2);

void func_ov001_021c8df0(u8 *arg0) {
    s32 buf[3];
    s32 temp;
    s32 mode;

    switch (M2C_FIELD(arg0, u32 *, 0x67C)) {
    case 1:
        func_ov001_021c5cc4(arg0);
        M2C_FIELD(arg0, u32 *, 0x67C) = 2;
        return;
    case 2:
        M2C_FIELD(arg0, s32 *, 0x6D0) = func_0202c0c8(0x78, 0x96);
        M2C_FIELD(arg0, u32 *, 0x67C) = 3;
        return;
    case 3:
        temp = M2C_FIELD(arg0, s32 *, 0x6D0) - 1;
        M2C_FIELD(arg0, s32 *, 0x6D0) = temp;
        if (temp >= 0) {
            return;
        }
        func_ov001_021c2d28(M2C_FIELD(arg0, void **, 0x764), buf);
        temp = func_0206daac(data_021c1a60, func_0206d994(data_021c1a60, arg0 + 0x1A8, buf));
        if ((u16) temp & 4) {
            mode = 4;
        } else {
            mode = 8;
        }
        if (func_ov001_021c4b90(arg0) != 0) {
            func_ov001_021c898c(arg0, 0, mode);
        }
        M2C_FIELD(arg0, u32 *, 0x67C) = 2;
        return;
    case 4:
        M2C_FIELD(arg0, u32 *, 0x67C) = 5;
        return;
    case 5:
        ((VC *) arg0)->v(1);
        return;
    case 0:
    case 6:
        break;
    }
}
}
