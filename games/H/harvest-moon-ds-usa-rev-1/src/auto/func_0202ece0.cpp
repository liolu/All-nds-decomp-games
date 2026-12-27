/* compiler: 2.0/sp1p5 */
#include "m2c.h"
class V {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual s8 *get(s32);
};
extern "C" {
extern void func_02016a6c(void *);
extern void func_0202e6bc(void *, u8);
extern void func_0202e99c(void *, u16);
extern void func_0202f008(void *, s32, s8 *);
extern void func_0202f0b0(void *, s32);
extern void func_0202f354(void *, s32);
extern void func_0202f5a4(void *, s32);
extern void func_0202f92c(void *, s32);
extern s32 func_020c9280(s32);
extern s32 func_020c92b0(s32);
extern char data_02185f28[];
extern char data_02186024[];
}
struct Dec {
    void *vt;
    s32 d[5];
    Dec(s32 v) {
        vt = data_02185f28;
        func_0202f0b0(this, v);
    }
    ~Dec() {
        func_02016a6c(this);
    }
};
struct WDec {
    void *vt;
    s32 d[9];
    WDec(s32 v) {
        vt = data_02186024;
        func_0202f5a4(this, v);
    }
    ~WDec() {
        func_02016a6c(this);
    }
};
struct Hex {
    void *vt;
    s32 d[5];
    Hex(s32 v) {
        vt = data_02185f28;
        func_0202f354(this, v);
    }
    ~Hex() {
        func_02016a6c(this);
    }
};
struct WHex {
    void *vt;
    s32 d[9];
    WHex(s32 v) {
        vt = data_02186024;
        func_0202f92c(this, v);
    }
    ~WHex() {
        func_02016a6c(this);
    }
};
struct Out {
    u8 p[0x2C];
    s32 x;
    s32 y;
};
extern "C" s32 func_0202ece0(Out *self, s8 *fmt, s32 *args) {
    s32 i = 0;
    while (fmt[i] != 0) {
        u8 c  = fmt[i];
        u8 n  = fmt[i + 1];
        u16 w = (c << 8) | n;
        if (func_020c92b0(w)) {
            func_0202e99c(self, w);
            i += 2;
        } else {
            switch (c) {
                case '\n':
                    self->x = 0;
                    i++;
                    self->y += 2;
                    break;
                case '%': {
                    s32 width = 0;
                    while (n >= '0' && n <= '9') {
                        width = width * 10 + (n - '0');
                        i++;
                        n = fmt[i + 1];
                    }
                    switch (n) {
                        case 'c':
                        case 'C':
                            args++;
                            func_0202e6bc(self, *(u8 *) (args - 1));
                            i += 2;
                            break;
                        case 's':
                        case 'S':
                            args++;
                            func_0202ece0(self, (s8 *) args[-1], args);
                            i += 2;
                            break;
                        case 'd': {
                            args++;
                            Dec s(args[-1]);
                            func_0202f008(self, width, ((V *) &s)->get(0));
                            func_0202ece0(self, ((V *) &s)->get(0), args);
                            i += 2;
                            break;
                        }
                        case 'D': {
                            args++;
                            WDec s(args[-1]);
                            func_0202f008(self, width * 2, ((V *) &s)->get(0));
                            func_0202ece0(self, ((V *) &s)->get(0), args);
                            i += 2;
                            break;
                        }
                        case 'x': {
                            args++;
                            Hex s(args[-1]);
                            func_0202ece0(self, ((V *) &s)->get(0), args);
                            i += 2;
                            break;
                        }
                        case 'X': {
                            args++;
                            WHex s(args[-1]);
                            func_0202ece0(self, ((V *) &s)->get(0), args);
                            i += 2;
                            break;
                        }
                    }
                    break;
                }
                default:
                    if (func_020c9280(c)) {
                        func_0202e6bc(self, c);
                        i++;
                    }
                    break;
            }
        }
    }
    return 0;
}
