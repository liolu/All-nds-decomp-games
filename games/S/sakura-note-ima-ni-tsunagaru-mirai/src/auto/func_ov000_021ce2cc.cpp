/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct { s32 x, y, z; } Vec3;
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
    virtual void v39(s32, s32);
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
    virtual void v52(s32, s32);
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
    virtual void v127(s32);
};
extern "C" {
s32 func_0202c0c8(s32, s32);
s32 func_0202ec9c(void *, s32, s32, s32, s32);
void func_0202ee88(void *, s32);
s32 func_020565f4(void *);
void func_0205c258(Actor *);
void func_0205c264(Actor *);
void func_0205f12c(Actor *, s32);
void func_02062f58(Actor *, s32, s32);
void func_020632d8(Actor *);
void func_02063890(Actor *);
extern u8 data_020b0580[];
extern u8 data_021c1518[];
}


extern "C" void func_ov000_021ce2cc(Actor *self) {
    switch (M2C_FIELD(self, u32 *, 0x67C)) {
    case 0:
        M2C_FIELD(self, s32 *, 0x68C) = 0;
        func_02062f58(self, 0, 0);
        func_0205f12c(self, 1);
        self->v52(func_020565f4(data_021c1518), 1);
        func_02063890(self);
        func_020632d8(self);
        M2C_FIELD(self, s32 *, 0x984) = 0;
        M2C_FIELD(self, s32 *, 0x68C) = func_0202c0c8(0, 1);
        func_0205c264(self);
        M2C_FIELD(self, s32 *, 0x9B0) = func_0202ec9c(data_020b0580, 0x12, 0, 0x7F, 0);
        self->v39(8, 0x1000);
        break;
    case 6:
        func_0205c264(self);
        M2C_FIELD(self, s32 *, 0x984) = 1;
        func_0202ee88(data_020b0580, M2C_FIELD(self, s32 *, 0x9B0));
        break;
    case 1:
        if (M2C_FIELD(self, s32 *, 0x68C) != 0) {
            M2C_FIELD(self, s32 *, 0x1A8) += 0x1200;
        } else {
            M2C_FIELD(self, s32 *, 0x1A8) -= 0x1200;
        }
        if ((M2C_FIELD(self, s32 *, 0x1AC) -= 0x1600) < -0x40000) {
            func_0202ec9c(data_020b0580, 0x12, 2, 0x7F, 0);
            M2C_FIELD(self, s32 *, 0x6D0) = 0;
            M2C_FIELD(self, s32 *, 0x67C) = 2;
        }
        break;
    case 2:
        if (M2C_FIELD(self, s32 *, 0x6D0)++ > 0x5A) {
            M2C_FIELD(self, s32 *, 0x1AC) = 0x78000;
            if (M2C_FIELD(self, s32 *, 0x68C) != 0) {
                self->v39(0x12, 0x1000);
                M2C_FIELD(self, s32 *, 0x1A8) = 0x240000;
            } else {
                self->v39(0x16, 0x1000);
                M2C_FIELD(self, s32 *, 0x1A8) = -0x40000;
            }
            func_0205c258(self);
            M2C_FIELD(self, s32 *, 0x67C) = 3;
        }
        break;
    case 3:
        if (M2C_FIELD(self, s32 *, 0x68C) != 0) {
            if ((M2C_FIELD(self, s32 *, 0x1A8) -= 0x6000) < -0x40000) {
                M2C_FIELD(self, s32 *, 0x6D0) = 0;
                M2C_FIELD(self, s32 *, 0x67C) = 4;
            }
        } else {
            if ((M2C_FIELD(self, s32 *, 0x1A8) += 0x6000) > 0x240000) {
                M2C_FIELD(self, s32 *, 0x6D0) = 0;
                M2C_FIELD(self, s32 *, 0x67C) = 4;
            }
        }
        break;
    case 4:
        if (M2C_FIELD(self, s32 *, 0x6D0)++ > 0x3C) {
            func_0205c264(self);
            self->v39(0, 0x1000);
            M2C_FIELD(self, s32 *, 0x1A8) = 0xFA000;
            M2C_FIELD(self, s32 *, 0x1AC) = -0x40000;
            M2C_FIELD(self, s32 *, 0x67C) = 5;
        }
        break;
    case 5:
        if ((M2C_FIELD(self, s32 *, 0x1AC) += 0x2000) >= 0x78000) {
            self->v127(1);
        }
        break;
    }
}
