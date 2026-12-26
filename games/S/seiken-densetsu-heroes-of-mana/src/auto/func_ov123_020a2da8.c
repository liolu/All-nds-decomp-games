/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"
s16 func_ov123_020a24b0(u16);
void func_ov123_020a25a0(void *, s32, s32);
void func_ov123_020a25ac(void *, void *, s32);
s32 func_ov123_020a2764(void *, s32, void *, s32);
void func_ov123_020a2a94(void *, s16, s32, s32);
void func_ov123_020a2afc(void *, s32, s16, s16, s32, s32, void *);
void func_ov123_020a2b5c(s32, void *, void *, void *, void *, void *);
s16 func_ov123_020a2bb8(void *);
void func_ov123_020a3cd4(s32);
void func_ov123_020a4980(void *);
void *func_ov123_020a4994(s32);
typedef struct T {
    s8 a;
    s16 b;
    s16 c;
} T;
typedef struct M {
    s16 hdr;
    u8 mac[8];
} M;
extern u8 data_ov123_020d8da0[];
extern u8 *data_ov123_020dd574;
extern u8 data_ov123_020dd578[];
s32 func_ov123_020a2da8(s32 arg0, void *arg1, s32 arg2) {
    T t;
    u8 mac[8];
    u8 *p;
    u8 *q;
    u8 *x;
    t.a = 0;
    t.b = 0;
    t.c = 0;
    p   = data_ov123_020dd574;
    func_ov123_020a25a0(p, 0, 0x5DC);
    q = func_ov123_020a4994(0x210);
    if (q == NULL) {
        func_ov123_020a3cd4(2);
        return -1;
    }
    func_ov123_020a25a0(q, 0, 0x210);
    x = p + 0x18;
    func_ov123_020a25ac(data_ov123_020dd578, arg1, 8);
    func_ov123_020a25ac(mac, data_ov123_020dd578, 8);
    t.b = func_ov123_020a2bb8(q + 4);
    if (t.b < 0) {
        func_ov123_020a3cd4(3);
        if (q != NULL) {
            func_ov123_020a4980(q);
        }
        return -1;
    }
    *q               = 0;
    *(s16 *) (q + 2) = func_ov123_020a24b0(t.b);
    t.b += 4;
    func_ov123_020a2b5c(0, x, q, &t.b, &t.c, &t);
    t.c |= 0x10;
    if (func_ov123_020a2764(mac, 8, data_ov123_020d8da0, 6) != 0) {
        func_ov123_020a3cd4(2);
        if (q != NULL) {
            func_ov123_020a4980(q);
        }
        return -1;
    }
    func_ov123_020a2afc(p, 0x1000, t.b, t.c, t.a, 0x11, mac);
    t.b += 0x18;
    func_ov123_020a2a94(p, t.b, 0xFF, arg2);
    if (q != NULL) {
        func_ov123_020a4980(q);
    }
    return 0;
}
