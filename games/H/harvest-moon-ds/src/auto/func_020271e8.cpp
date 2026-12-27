/* compiler: 2.0/base */
#include "m2c.h"

class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual M2C_UNK v2();
};

class VC1 {
public:
    virtual void d0();
    virtual void d1();
    virtual M2C_UNK v2();
};

class VC2 {
public:
    virtual void d0();
    virtual void d1();
    virtual M2C_UNK v2();
};

class VC3 {
public:
    virtual void d0();
    virtual void d1();
    virtual M2C_UNK v2();
};

struct Q {
    u8 pad[0x595];
    u8 f;
};
extern "C" {
extern s8 data_0217c7e8[], data_0217ee0c[];
void func_02002228(s32, void *);
s32 func_020213f0(s8 *);
}
struct S {
    s32 v;
    u8 a, b, c, d;
};
struct Msg {
    s8 *p;
    s32 n;
    S s;
    s8 rest[24];
    Msg(s32 q) {
        p   = data_0217c7e8;
        n   = 8;
        S x = {0};
        x.v = q;
        x.a = 0;
        x.b = 0;
        x.c = 0;
        s.v = x.v;
        s.a = x.a;
        s.b = x.b;
        s.c = x.c;
        s.d = x.d;
    }
};
extern "C" {
static inline s32 busy(s8 *s) {
    return func_020213f0(s + 0xC) != 0;
}
M2C_UNK func_02025b70(...);                            /* extern */
M2C_UNK func_020227f4(...);                      /* extern */
M2C_UNK func_020273d4(...);                      /* extern */
M2C_UNK func_02027698(...);                 /* extern */
s32 func_02027814(...);                     /* extern */
M2C_UNK func_020c92e4(...);                     /* extern */
M2C_UNK func_020c9530(...);                     /* extern */
M2C_UNK func_0212d7e8(...); /* extern */
extern M2C_UNK data_022c4ccc;

void func_020271e8(s8 *arg0) {
    s32 var_r7;
    s8 *var_r8;
    s32 var_r9;

    func_02025b70(arg0);
    ((VC0 *) ((s8 *) (arg0) + 0x2598))->v2();
    ((VC1 *) ((s8 *) (arg0) + 0x25DC))->v2();
    if (!busy(arg0)) {
        s32 u = *(s32 *) (arg0 + 8);
        Msg m((s32) data_0217ee0c);
        func_02002228(u, &m);
    }
    if (((struct Q *) (arg0 + 0x2000))->f != 0) {
        func_020273d4(arg0);
        ((struct Q *) (arg0 + 0x2000))->f = 0;
    }
    var_r9 = 0;
    var_r7 = 0;
    var_r8 = arg0 + 0x2638;
    do {
        func_02027698(arg0, var_r7);
        if ((var_r9 | func_02027814(arg0, var_r7)) != 0) {
            var_r9 = 1;
        } else {
            var_r9 = 0;
        }
        func_0212d7e8(&data_022c4ccc, 0, 0, var_r8 + 4, 1);
        var_r7 += 1;
        var_r8 += 0x1C;
    } while (var_r7 < 0x15);
    if (var_r9 != 0) {
        func_020c9530(0);
        func_020c92e4(0);
    }
}
}
