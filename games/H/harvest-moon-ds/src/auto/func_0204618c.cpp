/* compiler: 2.0/base -flag no-opt_propagation */
#include "m2c.h"
extern "C" {
extern s8 data_02188608[];
extern s8 data_02188620[];
extern s8 data_02188630[];
extern s8 data_02188644[];
extern s8 data_0218865c[];
extern s8 data_0218866c[];
extern s8 data_02188670[];
extern s8 data_02188680[];
extern s8 data_02188688[];
extern s8 data_02188694[];
extern s8 data_021886a4[];
extern s8 data_021886b0[];
extern s8 data_021886c4[];
extern s8 data_021886d8[];
extern s8 data_021886ec[];
extern s8 data_02188708[];
extern s8 *data_02188360[];
extern s8 *data_02188378[];
extern s8 *data_02188390[];
extern s8 *data_021883a8[];
extern s8 *data_021883c0[];
extern s8 data_0217c7e8[];
extern u8 data_0217c538[];
extern const u32 data_02180f9c;
extern s8 data_02180fb0[];
extern s32 data_021c7768;
extern u8 *data_021c8c5c;
void func_02002228(s32, void *);
void func_0202475c(void *, s32, s32, s32, s32);
void func_02017904(void *, void *, s32);
s32 func_020417b4(void *);
s8 *func_020c8b28(s32);
void func_020c8b40(s8 *);
void func_0202dc68(void *, void *, s32, s8 *, void *);
void func_0202e280(void *, s32, s32, void *, ...);
void func_02140988(void *, s32);
void func_0213eefc(void *, s32, s32);
void func_02035778(u8 *);
}
struct VStr {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual s32 v6();
    virtual void *v7(u32);
    virtual void d8();
    virtual s32 v9();
};
struct Str {
    u8 *vt;
    s32 size;
    s8 *p;
    Str(s32 n) {
        vt        = data_0217c538;
        size      = n;
        p         = 0;
        Str *self = this;
        self->p   = func_020c8b28(n);
    }
    ~Str() {
        vt = data_0217c538;
        if (((VStr *) this)->v9() == 0) {
            func_020c8b40(p);
            size = 0;
        }
    }
};
struct Surf {
    u8 pad[0x34];
};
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

extern "C" void func_0204618c(u8 *self) {
    func_0202475c(self + 0x5C6C, 0xE, 1, 1, 0);
    func_02017904(self + 0x5C78, self + 0x5C6C, 0);
    func_02017904(self + 0x5CB8, self + 0x5C6C, 1);
    func_02017904(self + 0x5CF8, self + 0x5C6C, 2);
    func_02017904(self + 0x5D38, self + 0x5C6C, 3);
    *(s32 *) (self + 0x5C64) = data_021c7768;
    *(s32 *) (self + 0x5C5C) = func_020417b4(self + 0x5C3C);
    {
        s32 i = 0;
        do {
            self[0x5BC8 + i] = i < *(s32 *) (self + 0x5C5C) + 2 ? 1 : 0;
        } while (++i < 10);
    }
    {
        Str str(0xD00);
        s32 n = data_02180f9c;
        Surf surf;
        func_0202dc68(&surf, self + 0x5568, n, str.p, data_02180fb0);
        {
            s32 s = data_021c8c5c[0x8E5C];
            if (s == 2) {
                func_0202e280(&surf, 6, 0xD, data_02188608);
            } else if (s == 3) {
                func_0202e280(&surf, 6, 0xD, data_02188620);
            } else if (s == 4) {
                func_0202e280(&surf, 6, 0xD, data_02188630);
            } else if (s == 5) {
                func_0202e280(&surf, 6, 0xD, data_02188644);
            } else if (s == 1) {
                func_0202e280(&surf, 6, 0xD, data_0218865c);
            }
        }
        {
            s32 s = data_021c8c5c[0x8E5C];
            if (s == 2) {
                func_0202e280(&surf, 6, 0xF, data_0218866c, data_02188360[*(s32 *) (self + 0x5C64)]);
                func_0202e280(&surf, 6, 0x13, data_02188670);
            } else if (s == 3) {
                func_0202e280(&surf, 6, 0xF, data_0218866c, data_02188378[*(s32 *) (self + 0x5C64)]);
                func_0202e280(&surf, 6, 0x13, data_02188680);
            } else if (s == 4) {
                func_0202e280(&surf, 6, 0xF, data_0218866c, data_02188390[*(s32 *) (self + 0x5C64)]);
                func_0202e280(&surf, 6, 0x13, data_02188688);
            } else if (s == 5) {
                func_0202e280(&surf, 6, 0xF, data_0218866c, data_021883a8[*(s32 *) (self + 0x5C64)]);
                func_0202e280(&surf, 6, 0x13, data_02188694);
            } else if (s == 1) {
                func_0202e280(&surf, 6, 0xF, data_0218866c, data_021883c0[*(s32 *) (self + 0x5C64)]);
                func_0202e280(&surf, 6, 0x13, data_021886a4);
            }
        }
        {
            s32 len = ((VStr *) &str)->v6();
            func_02140988(((VStr *) &str)->v7(0), len);
        }
        {
            s32 len = ((VStr *) &str)->v6();
            func_0213eefc(((VStr *) &str)->v7(0), n << 5, len);
        }
    }
    func_02035778(self);
    for (s32 j = 1; j < *(s32 *) (self + 0x5C5C) + 2; j++) {
        self[0x5B7C + j * 8] = self[0x5B7D + j * 8] = 1;
    }
    {
        s32 s = data_021c8c5c[0x8E5C];
        if (s == 2) {
            s32 q1_ = (s32) data_021886b0;
            s32 h   = *(s32 *) (self + 8);
            Msg m(q1_);
            func_02002228(h, &m);
        } else if (s == 3) {
            s32 q2_ = (s32) data_021886c4;
            s32 h   = *(s32 *) (self + 8);
            Msg m(q2_);
            func_02002228(h, &m);
        } else if (s == 4) {
            s32 q3_ = (s32) data_021886d8;
            s32 h   = *(s32 *) (self + 8);
            Msg m(q3_);
            func_02002228(h, &m);
        } else if (s == 5) {
            s32 q4_ = (s32) data_021886ec;
            s32 h   = *(s32 *) (self + 8);
            Msg m(q4_);
            func_02002228(h, &m);
        } else if (s == 1) {
            s32 q5_ = (s32) data_02188708;
            s32 h   = *(s32 *) (self + 8);
            Msg m(q5_);
            func_02002228(h, &m);
        }
    }
}
