/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u8 p0[0x15];
    u8 a15;
    u8 a16;
    u8 p1[0xe4 - 0x17];
    s32 e4;
    u8 p2[0x174 - 0xe8];
    u32 lo;
    u32 hi;
    u8 p3[0x1a0 - 0x17c];
    u32 sw;
    u8 p4[0x200 - 0x1a4];
    s32 f200;
    s32 f204;
    s32 f208;
} G;

extern G *func_ov123_0209d368(void);
extern void func_ov123_020a20b0(void *, s32, s32, s32);
extern void func_ov123_0208ec18(s32);
extern s32 func_ov123_0208ed04(s32, s32, s32, void *, s32, void *, s32);
extern void func_0200cdbc(void *, s32, void *, void *, s32);
extern u64 func_0200f510(void);
extern u8 data_ov123_020dd3c8;
extern u8 data_ov123_020dd474;
extern u8 data_ov123_020dd480;
extern s32 data_ov123_020e18ec;
typedef struct {
    u8 pad[12];
} Ent;
extern Ent data_ov123_020e1910[];

s32 func_ov123_020a2118(s32 arg0) {
    struct {
        u8 buf[0x100];
        u8 tbl[0xa8];
    } L;
    s32 r5 = arg0;
    s32 n  = 7;
    s32 i;
    s32 r;
    u8 *q;
    u8 *p;
    L.tbl[0] = 8;
    L.tbl[1] = 10;
    L.tbl[2] = 0x32;
    L.tbl[3] = 0x33;
    L.tbl[4] = 0x34;
    L.tbl[5] = 0x35;
    L.tbl[6] = 0x36;
    if (func_ov123_0209d368()->a15 == 0 || func_ov123_0209d368()->a15 == 1) {
        p = &L.tbl[7];
        q = data_ov123_020e1910[0].pad;
        for (i = 0; i < 0x9a; i++, q += 12) {
            u8 c = *q;
            if (c != 0) {
                *p++ = c;
                n++;
            }
        }
    }
    switch (func_ov123_0209d368()->sw) {
        default:
            break;
        case 3:
            if (func_ov123_0209d368()->f208 == 0) {
                G *a = func_ov123_0209d368();
                G *b = func_ov123_0209d368();
                G *c = func_ov123_0209d368();
                func_ov123_020a20b0(L.buf, ((volatile G *) a)->f200, ((volatile G *) b)->a16, ((volatile G *) c)->a15);
                r5 = data_ov123_020e18ec;
                if (r5 != 0) {
                    func_0200cdbc(L.buf, 0x100, &data_ov123_020dd474, L.buf, r5);
                }
                break;
            } else {
                r5 = func_ov123_0209d368()->f208;
            }
        case 2:
        case 4:
        case 5:
            func_0200cdbc(L.buf, 0x100, &data_ov123_020dd480, &data_ov123_020dd3c8, r5);
            func_ov123_0209d368()->f204 = r5;
            break;
    }
    func_ov123_0208ec18(func_ov123_0209d368()->e4);
    i = 0;
    do {
        r = func_ov123_0208ed04(func_ov123_0209d368()->e4, 1, 0, L.tbl, n, L.buf, 6);
        if (r == 0 || r != 2) {
            break;
        }
        i++;
    } while (i < 5);
    if (r == 0) {
        G *g  = func_ov123_0209d368();
        u64 t = func_0200f510() + 0xefb5f7;
        g->lo = (u32) t;
        g->hi = (u32) (t >> 32);
    }
    return r;
}
