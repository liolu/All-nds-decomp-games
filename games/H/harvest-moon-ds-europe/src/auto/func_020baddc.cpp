#include "m2c.h"
struct Sub {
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
    virtual s32 m60();
};
extern "C" {
extern char data_0218a3a4[], data_0218a3a0[], data_0218aa1c[];
extern s8 data_021545d0[], data_021545e4[], data_021545f8[], data_0215460c[];
s32 func_02034d38(s32 *, void *, void *);
void func_0209e764(void *, s32);
s32 func_0209e8d4(void *);
void func_0209e870(void *);
void *func_020badb8(s32);
void *func_020badc4(s32);
void *func_020badd0(s32);
}
struct W {
    s32 a;
    s32 b;
    s32 c;
    W(s32 id) {
        func_0209e764(this, id);
    }
    ~W() {
        func_0209e870(this);
    }
};
extern "C" void *func_020baddc(s32 id) {
    s32 key = id;
    if (func_02034d38(&key, data_0218a3a4, data_0218a3a0)) {
        W w(id);
        switch (func_0209e8d4(&w)) {
            case 1:
                return func_020badb8(((Sub *) &w.b)->m60());
            case 2:
                return func_020badc4(((Sub *) &w.b)->m60());
            case 3:
            case 4:
                return func_020badd0(((Sub *) &w.b)->m60());
        }
    } else {
        s32 r = (id - 0xc3) % 20;
        switch ((id - 0xc3) / 20) {
            case -1:
                break;
            case 0:
                return func_020badb8(data_021545d0[r]);
            case 1:
                return func_020badc4(data_021545e4[r]);
            case 2:
                return func_020badd0(data_021545f8[r]);
            case 3:
                return func_020badd0(data_0215460c[r]);
        }
    }
    return data_0218aa1c;
}
