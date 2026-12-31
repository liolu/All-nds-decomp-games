/* compiler: 2.0/sp1p5 -Cpp_exceptions off */
#include "m2c.h"

struct Actor {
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
    virtual void v39(s32 a, s32 b);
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
    virtual void v127(s32 a);
};

extern "C" {
void func_0205a3ec(Actor *);
s32 func_0202ec9c(void *, s32, s32, s32, s32);
void func_0205a3dc(Actor *);
void func_0205c264(Actor *);
s32 func_020598f0(Actor *, s32);
void func_02057f50(Actor *);
void func_02057f78(Actor *);
s32 func_0202c0c8(s32, s32);
extern u8 data_020b0580[];

void func_ov000_021cc4cc(Actor *self) {
    switch (M2C_FIELD(self, u32 *, 0x67C)) {
    case 0:
        M2C_FIELD(self, s32 *, 0x68C) = 0;
        M2C_FIELD(self, s32 *, 0x6D0) = 0;
        break;
    case 6:
        func_0205a3ec(self);
        M2C_FIELD(self, s32 *, 0x984) = 1;
        break;
    case 1:
        self->v39(2, 0x1000);
        func_0202ec9c(data_020b0580, 0x17, 0, 0x7F, 0);
        func_0205a3dc(self);
        func_0205c264(self);
        M2C_FIELD(self, s32 *, 0x68C)++;
        func_0202ec9c(data_020b0580, 0x17, 2, 0x7F, 0);
        M2C_FIELD(self, u32 *, 0x67C) = 2;
        break;
    case 2:
        if (func_020598f0(self, 1) == 0) {
            M2C_FIELD(self, s32 *, 0x6D0) = 0;
            func_02057f50(self);
            M2C_FIELD(self, s32 *, 0x1A8) = func_0202c0c8(0x40, 0xC0) << 0xC;
            M2C_FIELD(self, s32 *, 0x1AC) = func_0202c0c8(0x50, 0xA0) << 0xC;
            M2C_FIELD(self, u32 *, 0x67C) = 3;
        }
        break;
    case 3:
        if (M2C_FIELD(self, s32 *, 0x6D0)++ > 0x32) {
            func_0202ec9c(data_020b0580, 0x17, 1, 0x7F, 0);
            self->v39(3, 0x1000);
            func_02057f78(self);
            M2C_FIELD(self, u32 *, 0x67C) = 4;
        }
        break;
    case 4:
        if (func_020598f0(self, 1) == 0) {
            func_0205a3ec(self);
            self->v39(0, 0x1000);
            M2C_FIELD(self, s32 *, 0x6D0) = 0;
            M2C_FIELD(self, u32 *, 0x67C) = 5;
        }
        break;
    case 5:
        if (M2C_FIELD(self, s32 *, 0x68C) > 4) {
            self->v127(1);
        } else if (M2C_FIELD(self, s32 *, 0x6D0)++ > 0x1C) {
            M2C_FIELD(self, u32 *, 0x67C) = 1;
        }
        break;
    }
}
}
