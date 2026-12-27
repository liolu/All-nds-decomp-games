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
extern char data_02176648[], data_02176644[], data_02176b04[];
extern s8 data_0214779c[], data_021477b0[], data_021477c4[], data_021477d8[];
s32 func_0202ba04(s32 *, void *, void *);
void func_020911a4(void *, s32);
s32 func_02091314(void *);
void func_020912b0(void *);
void *func_020ad474(s32);
void *func_020ad480(s32);
void *func_020ad48c(s32);
}
struct W {
    s32 a;
    s32 b;
    s32 c;
    W(s32 id) {
        func_020911a4(this, id);
    }
    ~W() {
        func_020912b0(this);
    }
};
extern "C" void *func_020ad498(s32 id) {
    s32 key = id;
    if (func_0202ba04(&key, data_02176648, data_02176644)) {
        W w(id);
        switch (func_02091314(&w)) {
            case 1:
                return func_020ad474(((Sub *) &w.b)->m60());
            case 2:
                return func_020ad480(((Sub *) &w.b)->m60());
            case 3:
            case 4:
                return func_020ad48c(((Sub *) &w.b)->m60());
        }
    } else {
        s32 r = (id - 0xc4) % 20;
        switch ((id - 0xc4) / 20) {
            case -1:
                break;
            case 0:
                return func_020ad474(data_0214779c[r]);
            case 1:
                return func_020ad480(data_021477b0[r]);
            case 2:
                return func_020ad48c(data_021477c4[r]);
            case 3:
                return func_020ad48c(data_021477d8[r]);
        }
    }
    return data_02176b04;
}
