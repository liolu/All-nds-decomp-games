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
extern void func_02017660(void *);
extern void func_0202f4f8(void *, u8);
extern void func_0202f7d8(void *, u16);
extern void func_0202fe44(void *, s32, s8 *);
extern void func_0202feec(void *, s32);
extern void func_02030190(void *, s32);
extern void func_020303e0(void *, s32);
extern void func_02030768(void *, s32);
extern s32 func_020be3a4(s32);
extern s32 func_020be3d4(s32);
extern char data_0217ab74[];
extern char data_0217ac70[];
}
struct Dec {
    void *vt;
    s32 d[5];
    Dec(s32 v) {
        vt = data_0217ab74;
        func_0202feec(this, v);
    }
    ~Dec() {
        func_02017660(this);
    }
};
struct WDec {
    void *vt;
    s32 d[9];
    WDec(s32 v) {
        vt = data_0217ac70;
        func_020303e0(this, v);
    }
    ~WDec() {
        func_02017660(this);
    }
};
struct Hex {
    void *vt;
    s32 d[5];
    Hex(s32 v) {
        vt = data_0217ab74;
        func_02030190(this, v);
    }
    ~Hex() {
        func_02017660(this);
    }
};
struct WHex {
    void *vt;
    s32 d[9];
    WHex(s32 v) {
        vt = data_0217ac70;
        func_02030768(this, v);
    }
    ~WHex() {
        func_02017660(this);
    }
};
struct Out {
    u8 p[0x2C];
    s32 x;
    s32 y;
};
extern "C" s32 func_0202fb1c(Out *self, s8 *fmt, s32 *args) {
    s32 i = 0;
    while (fmt[i] != 0) {
        u8 c  = fmt[i];
        u8 n  = fmt[i + 1];
        u16 w = (c << 8) | n;
        if (func_020be3d4(w)) {
            func_0202f7d8(self, w);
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
                            func_0202f4f8(self, *(u8 *) (args - 1));
                            i += 2;
                            break;
                        case 's':
                        case 'S':
                            args++;
                            func_0202fb1c(self, (s8 *) args[-1], args);
                            i += 2;
                            break;
                        case 'd': {
                            args++;
                            Dec s(args[-1]);
                            func_0202fe44(self, width, ((V *) &s)->get(0));
                            func_0202fb1c(self, ((V *) &s)->get(0), args);
                            i += 2;
                            break;
                        }
                        case 'D': {
                            args++;
                            WDec s(args[-1]);
                            func_0202fe44(self, width * 2, ((V *) &s)->get(0));
                            func_0202fb1c(self, ((V *) &s)->get(0), args);
                            i += 2;
                            break;
                        }
                        case 'x': {
                            args++;
                            Hex s(args[-1]);
                            func_0202fb1c(self, ((V *) &s)->get(0), args);
                            i += 2;
                            break;
                        }
                        case 'X': {
                            args++;
                            WHex s(args[-1]);
                            func_0202fb1c(self, ((V *) &s)->get(0), args);
                            i += 2;
                            break;
                        }
                    }
                    break;
                }
                default:
                    if (func_020be3a4(c)) {
                        func_0202f4f8(self, c);
                        i++;
                    }
                    break;
            }
        }
    }
    return 0;
}
