/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u64 x;
    u32 pad[4];
} V24;
void DC_FlushRange(u8 *, s32);
void GX_LoadBGPltt(u8 *, s32, s32);
void MI_CpuCopy8(u8 *, u8 *, s32);
void func_ov123_020a1770(V24 *);
void func_ov123_020aa254(void *, void *);
void *func_ov123_020aa29c(void *);
void func_ov123_020c447c(u8 *);
u8 *func_ov123_020c44b8(void *, s32, s32);
typedef struct {
    u8 b[22];
} S22;
typedef struct {
    u8 b[23];
} S23;
extern S22 data_ov123_020d36d4;
extern S23 data_ov123_020d36ec;
extern u8 data_ov123_020d95dc;
extern u8 data_ov123_020d95f4;
extern u8 *data_ov123_020dfad4;
extern u8 func_0200c18c;
extern u8 func_0200beb4;

void func_ov123_020b08ec(void) {
    S22 a;
    S23 b;
    V24 v;
    u8 *d;
    u8 *s;
    s32 i;
    u8 *pal;

    a = data_ov123_020d36d4;
    b = data_ov123_020d36ec;
    func_ov123_020aa254(&data_ov123_020d95dc, &func_0200beb4);
    func_ov123_020aa254(&data_ov123_020d95f4, &func_0200c18c);
    data_ov123_020dfad4 = func_ov123_020c44b8(func_ov123_020aa29c(&b), 0, 4);
    pal                 = func_ov123_020c44b8(func_ov123_020aa29c(&a), 0, 4);
    func_ov123_020a1770(&v);
    i = 0;
    if (v.x == 0) {
        d = pal + 0xC0;
        s = pal + 0x40;
        for (; i < 2; i++) {
            MI_CpuCopy8(d, s, 0x20);
            d += 0x20;
            s += 0x20;
        }
    }
    DC_FlushRange(pal, 0x200);
    GX_LoadBGPltt(pal, 0, 0x200);
    func_ov123_020c447c(pal);
    *(volatile u16 *) 0x04001008 = (*(volatile u16 *) 0x04001008 & ~3) | 3;
    *(volatile u16 *) 0x0400100A = (*(volatile u16 *) 0x0400100A & ~3) | 3;
    *(volatile u16 *) 0x0400000A = (*(volatile u16 *) 0x0400000A & ~3) | 3;
    *(volatile u16 *) 0x0400000C = (*(volatile u16 *) 0x0400000C & ~3) | 3;
}
