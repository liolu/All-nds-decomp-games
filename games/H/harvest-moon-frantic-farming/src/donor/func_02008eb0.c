/* compiler: 2.0/sp1p5  */
/* func_0214ed24 from harvest-moon-ds/src/auto/func_0214ed24.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
typedef struct {
    s32 a;
    s32 b;
    s32 c[4];
} T;
typedef struct {
    s32 v0;
    s32 v4;
} U;
typedef struct {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fc;
    s32 f10;
} Obj;
typedef struct {
    s32 g0;
    s32 g4;
} V;
extern void func_02007ce4(s32, T *);
extern void func_0200925c(void);
extern void func_020094a0(Obj *, T *);
extern s32 func_02008a40(Obj *, T *);
extern u8 *func_02008c78(Obj *, T *, U *);
extern u8 *_Z22__DecodeUnsignedNumberPcPm(u8 *, s32 *);
extern void _Z20__DecodeSignedNumberPcPl(u8 *, s32 *);
extern void func_02008190(Obj *, T *, u8 *);
extern void func_02008e54(Obj *, s32, s32);
extern void func_02009590(Obj *, T *, s32);
void func_02008eb0(Obj *self) {
    T t;
    V v;
    U u;
    u8 *p;
    func_02007ce4(self->f10, &t);
    if (t.b == 0) {
        func_0200925c();
    }
    func_020094a0(self, &t);
    if (self->f0 != 0) {
        self->fc = 0;
    } else {
        self->fc = func_02008a40(self, &t);
        if (self->fc == 0) {
            func_0200925c();
        }
    }
    p    = func_02008c78(self, &t, &u);
    u.v4 = p[1] | (p[2] << 8) | (p[3] << 16) | (p[4] << 24);
    _Z20__DecodeSignedNumberPcPl(_Z22__DecodeUnsignedNumberPcPm(p + 5, &v.g0), &v.g4);
    func_02008190(self, &t, p);
    func_02008e54(self, v.g4, u.v0);
    func_02009590(self, &t, t.a + v.g0);
}
