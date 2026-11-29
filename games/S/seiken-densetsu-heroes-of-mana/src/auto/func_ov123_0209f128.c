/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct S {
    u8 pad0[8];
    s32 f8;
    u8 pad1[1];
    u8 cnt;
    u8 pad2[0xf4 - 0xe];
    s32 f4[0x1a];
    u8 pad3[0x18c - 0xf4 - 0x68];
    s32 f18c;
    s32 f190;
    u8 pad4[0x1a0 - 0x194];
    s32 st;
    u8 pad5[0x1a9 - 0x1a4];
    u8 c1a9;
    u8 pad6[0x1b0 - 0x1aa];
    u16 h1b0;
    u8 pad7[0x210 - 0x1b2];
    s32 w210[8];
    u8 pad9[0x60];
    u16 h290[8];
    u8 pad8[0x30];
    u8 b2d0[8];
} S;
typedef struct R {
    s32 w0;
    u8 b0;
    u8 b1;
} R;

S *func_ov123_020990d8(void);
void func_ov123_020846d4(s32, char *, s32);
s32 func_ov123_0209679c(void);
void func_ov123_0209ed2c(s32, s32);
u32 func_02029368(u8 *, s32, s32);
s32 func_ov123_020846e0(s32, s32);
void func_ov123_0209edf0(void);
void *func_ov123_02096754(s32);
u8 *func_ov123_020966d0(s32);
void func_ov123_0208441c(s32, void *);
void func_ov123_0209b1ec(s32);

extern char data_ov123_020d8d04[];
extern char data_ov123_020d8d10[];
extern char data_ov123_020d8d1c[];

void func_ov123_0209f128(s32 unused, s32 a, s32 b, s32 c, s32 cnt, u8 *str) {
    s32 id;
    s32 t;
    u32 v;
    u8 *r;
    R *q;
    S *s;

    if (func_ov123_020990d8() == 0 || func_ov123_020990d8()->st != 7 || func_ov123_020990d8()->c1a9 != 0) {
        func_ov123_020846d4(a, data_ov123_020d8d04, -1);
        return;
    }
    id = func_ov123_0209679c();
    if (id == -1) {
        func_ov123_020846d4(a, data_ov123_020d8d10, -1);
        func_ov123_0209ed2c(6, 0xfffeabc4);
        return;
    }
    if (b != func_ov123_020990d8()->w210[func_ov123_020990d8()->cnt] ||
        c != func_ov123_020990d8()->h290[func_ov123_020990d8()->cnt]) {
        if (*str != 0) {
            v = func_02029368(str, 0, 10);
            if (v == func_ov123_020990d8()->f4[func_ov123_020990d8()->cnt]) {
                func_ov123_020990d8()->w210[func_ov123_020990d8()->cnt] = b;
                func_ov123_020990d8()->h290[func_ov123_020990d8()->cnt] = c;
                goto ok;
            }
        }
        func_ov123_020846d4(a, data_ov123_020d8d1c, -1);
        return;
    }
ok:
    s       = func_ov123_020990d8();
    s->f18c = 0;
    s->f190 = 0;
    if (func_ov123_020846e0(a, func_ov123_020990d8()->f8) == 0) {
        func_ov123_0209ed2c(6, 0xfffec5e6);
        return;
    }
    func_ov123_0209edf0();
    if (func_ov123_020990d8()->cnt == 0) {
        t = cnt >> 1;
        if (t >= 0xffff) {
            t = 0xffff;
        }
        func_ov123_020990d8()->h1b0 = t;
    }
    q     = func_ov123_02096754(id);
    r     = func_ov123_020966d0(id);
    q->w0 = a;
    func_ov123_020990d8()->cnt++;
    r[0]             = id;
    s                = func_ov123_020990d8();
    r[1]             = s->b2d0[func_ov123_020990d8()->cnt - 1];
    *(u16 *) (r + 2) = 0;
    *(u32 *) (r + 4) = 0;
    func_ov123_0208441c(a, r);
    func_ov123_0209b1ec(2);
}
