#include "m2c.h"
struct B {
    virtual void d0();
    virtual void d1();
    virtual void v2();
};
struct W {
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
    virtual void v12();
};
extern "C" {
extern void func_02017cb8(void *, void *);
extern void func_02036130(void *);
extern s32 func_02036350(void *, s32);
extern void func_02130740(void *, s32, s32, void *, s32);
extern void func_020cab60(s32);
extern void func_020ca914(s32);
extern void func_02023144(void *);
extern u8 data_022c7b4c[];
struct E {
    s32 a;
    u8 b[0x18];
};
void func_020430e4(u8 *o, void *arg) {
    if (o[0x5C34] != 0) {
        o[0x5C34] = 0;
        ((W *) o)->v12();
    }
    func_02017cb8(o, arg);
    if (o[0x544C] != 0) {
        func_02036130(o);
        o[0x544C] = 0;
    }
    s32 any = 0;
    for (s32 i = 0; i < *(s32 *) (o + 0x5C5C) + 2; i++) {
        any = any | func_02036350(o, i) ? 1 : 0;
        if (i != 1 || *(s32 *) (o + 0x5C64) != 5) {
            func_02130740(data_022c7b4c, 0, 0, ((E *) (o + 0x5450))[i].b, 1);
        }
    }
    if (any) {
        func_020cab60(0);
        func_020ca914(0);
    }
    ((B *) (o + 0x5C78))->v2();
    func_02023144(o + 0x5C7C);
    ((B *) (o + 0x5CB8))->v2();
    func_02023144(o + 0x5CBC);
    ((B *) (o + 0x5CF8))->v2();
    func_02023144(o + 0x5CFC);
}
}
