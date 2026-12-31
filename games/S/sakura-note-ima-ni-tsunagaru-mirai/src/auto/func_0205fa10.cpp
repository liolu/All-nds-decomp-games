/* compiler: 2.0/sp2p2 */
#include "m2c.h"
extern "C" u16 func_0202c0c8(u16, u16);
typedef struct { u8 p0[0x38]; u16 id; u16 value; u8 p3c[0x68 - 0x3c]; s16 f68; u8 p6a[0x80 - 0x6a]; s32 f80; } Atk;
struct Obj {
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
virtual s32 get(s32);
};
extern "C" {
s32 func_0205fa10(Obj *o, Atk *a, s32 unused, Obj *other) {
    Obj *t = o;
    if (other != 0) t = other;
    s32 dmg = 0;
    s32 rate = a->f68;
    s32 def = t->get(8);
    s32 mul = a->f80;
    s32 r = func_0202c0c8(0x64, 0x96);
    if (def < 0x64) {
        switch (a->id) {
        case 0x1F:
            dmg = a->value * r / 100;
            break;
        case 0x1B:
        case 0x1E:
            dmg = r * (a->value - def) / 100;
            break;
        case 0x1D:
            dmg = r * (a->value - def / 10) / 100;
            break;
        default:
            dmg = rate * def / 100; dmg = dmg * mul / 100;
            break;
        }
    }
    if (dmg < 0) return 0;
    return dmg << 12;
}
}
