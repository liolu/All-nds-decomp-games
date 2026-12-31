/* compiler: 2.0/sp1p5 -Cpp_exceptions off */
#include "m2c.h"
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
    virtual s32 v25();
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
    virtual s32 v51(Obj *);
    virtual void d52();
    virtual void d53();
    virtual void d54();
    virtual void d55();
    virtual void d56();
    virtual void d57();
    virtual void v58(s32);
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
    u8 pad4[0x850];
    s32 f854;
    s32 f858;
    s32 f85C;
};
extern "C" {
void func_020661a8(...);
void func_02066e50(...);
void func_02062860(...);
void func_020628e8(...);
s32 func_0205f6b4(...);
s32 func_0205ca7c(...);
s32 func_0205f6a0(...);
void func_020625f8(...);
void func_02059fc8(...);
void func_0205e85c(...);
void func_020671e4(...);
void func_0205d0d0(...);
s32 func_01ffebd8(...);
M2C_UNK func_020627c8(...);                      

void func_02062944(Obj *obj) {
    s8 *arg0 = (s8 *) obj;

    do {
        if (obj->v25() == 0) {
            func_020661a8(arg0);
            func_02066e50(arg0);
            func_020627c8(arg0);
            func_02062860(arg0);
            func_020628e8(arg0);
            if ((M2C_FIELD(arg0, u32 *, 0x66C) != 7) && (obj->v51(obj) != 0) && (func_0205f6b4(arg0, 0x40190) != 0)) {
                obj->v127((s32) (7));
            }
            if (func_0205ca7c(arg0) == 1) {
                switch (M2C_FIELD(arg0, u32 *, 0x66C)) {
                case 7:
                    if ((func_0205f6a0(arg0, 0x12) == 0) && (func_0205f6a0(arg0, 0x11) == 0) && (obj->f854 > 0)) {
                        obj->f854 -= 1;
                    }
                    break;
                case 4:
                case 6:
                case 9:
                case 10:
                case 11:
                case 12:
                case 13:
                case 14:
                    if (obj->f854 > 0) {
                        obj->f854 -= 1;
                    }
                    break;
                }
            }
            if ((func_0205f6a0(arg0, 0x12) == 0) && (func_0205f6a0(arg0, 0x11) == 0) && (obj->f858 > 0)) {
                obj->f858 -= 1;
            }
            if (obj->f85C != 0) {
                obj->f85C -= 1;
            }
            func_020625f8(arg0);
        } else {
            func_02059fc8(arg0);
            obj->v58((s32) (1));
            func_0205e85c(arg0);
            func_020671e4(arg0);
            func_0205d0d0(arg0);
        }
        if (M2C_FIELD(arg0, s32 *, 0x794) == 1) {
            func_01ffebd8(M2C_FIELD(arg0, s32 *, 0x378));
        }
    } while (M2C_FIELD(arg0, s32 *, 0x794) != 0);
}
}
