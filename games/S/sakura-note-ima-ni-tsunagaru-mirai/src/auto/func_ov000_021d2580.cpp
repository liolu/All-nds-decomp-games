/* compiler: 2.0/sp2p2 */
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
    virtual void m44();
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
    virtual void m127(s32 a);
};
typedef struct { s32 x, y, z; } Vec3;
typedef struct { u16 pad0 : 10; u16 b10 : 1; u16 pad1 : 2; u16 b13 : 1; } Flags;
extern "C" {
void func_ov000_021d1564(void *, s32);
void func_0205978c(void *);
void func_02057f78(void *);
void func_02057c7c(void *, s32);
void *func_020565f4(void *);
void func_0205881c(void *, Vec3 *);
u16 func_0200978c(s32, s32);
void func_02058f00(void *, s32);
extern u8 data_021c1518[];
void func_ov000_021d27fc(void *);
void func_ov000_021d2858(void *);
void func_ov000_021d29a8(void *);
void func_ov000_021d2b4c(void *);
void func_ov000_021d2bcc(void *);
void func_ov000_021d2c50(void *);
void func_ov000_021d2cb0(void *);
void func_ov000_021d2d20(void *);
void func_ov000_021d2dec(void *);
void func_ov000_021d2fd0(void *);
void func_ov000_021d3248(void *);
void func_ov000_021d3530(void *);
void func_ov000_021d3580(void *);

static inline void Set(u8 *self, u16 d) { *(u16 *) (self + 0x7B8) = d; func_02058f00(self, (d << 12) + 0x8000); }
static inline u16 Ang(const Vec3 &a, const Vec3 &b) {
    Vec3 p = a;
    Vec3 q = b;
    return func_0200978c(p.y - q.y, p.x - q.x) - 0x4000;
}

void func_ov000_021d2580(u8 *self) {
    switch (*(u16 *) (self + 0x7BC)) {
    case 0:
        switch (*(s32 *) (self + 0x67C)) {
        case 1:
            *(s32 *) (self + 0x7A8) = 0;
            func_ov000_021d1564(self, 0);
            func_0205978c(self);
            func_02057f78(self);
            func_02057c7c(self, 1);
            if (!((Flags *) (self + 0x7C4))->b13 && ((Flags *) (self + 0x7C4))->b10) {
                Vec3 target;
                func_0205881c(func_020565f4(data_021c1518), &target);
                *(u16 *) (self + 0x7B8) = Ang(target, *(Vec3 *) (self + 0x1A8));
                Set(self, *(u16 *) (self + 0x7B8));
            }
            *(s32 *) (self + 0x67C) = 3;
            break;
        case 3:
            if (((Flags *) (self + 0x7C4))->b13) {
                func_02058f00(self, *(s32 *) (self + 0x220) + 0x01000000);
            }
            if (++*(s32 *) (self + 0x7A8) >= *(s32 *) (self + 0x87C)) {
                *(s32 *) (self + 0x67C) = 5;
            }
            break;
        case 5:
            *(u16 *) (self + 0x764) |= 0x10;
            ((VC *) self)->m44();
            if (*(u16 *) (self + 0x7BE) == 0) {
                ((VC *) self)->m127(9);
            } else {
                ((VC *) self)->m127(0xD);
            }
            break;
        }
        break;
    case 1:
        func_ov000_021d27fc(self);
        break;
    case 2:
        func_ov000_021d2858(self);
        break;
    case 3:
        func_ov000_021d29a8(self);
        break;
    case 4:
        func_ov000_021d2b4c(self);
        break;
    case 5:
        func_ov000_021d2bcc(self);
        break;
    case 6:
        func_ov000_021d2c50(self);
        break;
    case 7:
        func_ov000_021d2cb0(self);
        break;
    case 8:
        func_ov000_021d2d20(self);
        break;
    case 9:
        func_ov000_021d2dec(self);
        break;
    case 10:
        func_ov000_021d2fd0(self);
        break;
    case 11:
        func_ov000_021d3248(self);
        break;
    case 12:
        func_ov000_021d3530(self);
        break;
    case 13:
        func_ov000_021d3580(self);
        break;
    }
}
}
