/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct { s32 x; s32 y; s32 z; } V3;
struct VW {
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
    virtual void v(s32, s32);
};
extern "C" {
void *func_020565f4(void *);
void func_0205881c(void *, V3 *);
s32 func_0200978c(s32, s32);
s32 func_0205906c(void *, u16);
void func_020591d4(void *, s32);
extern M2C_UNK data_021c1518;
static inline s32 Angle(const V3 &a0, const V3 &b0) {
    V3 a = a0;
    V3 b = b0;
    return func_0200978c(a.y - b.y, a.x - b.x);
}
void func_ov000_021c9c80(void *arg0) {
    V3 sp18;
    s32 r;

    switch (*(u32 *) ((u8 *) arg0 + 0x67C)) {
    case 1:
        *(u32 *) ((u8 *) arg0 + 0x67C) = 2;
        break;
    case 2:
        *(s32 *) ((u8 *) arg0 + 0x6D0) = 0;
        ((VW *) arg0)->v(0, 0x1000);
        *(u32 *) ((u8 *) arg0 + 0x67C) = 3;
        break;
    case 3:
        func_0205881c(func_020565f4(&data_021c1518), &sp18);
        r = Angle(sp18, *(V3 *) ((u8 *) arg0 + 0x1A8));
        r = func_0205906c(arg0, (u16) (r - 0x4000));
        func_020591d4(arg0, r);
        break;
    case 0:
    case 4:
    case 5:
    case 6:
        break;
    }
}
}
