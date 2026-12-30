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

extern G *DWCi_GetMatchWork(void);
extern void DWCi_GetDefaultMatchFilter(void *, s32, s32, s32);
extern void ServerBrowserClear(s32);
extern s32 ServerBrowserLimitUpdateA(s32, s32, s32, void *, s32, void *, s32);
extern void OS_SNPrintf(void *, s32, void *, void *, s32);
extern u8 data_ov123_020d8c3c;
extern u8 data_ov123_020d8ce8;
extern u8 data_ov123_020d8cf4;
extern s32 data_ov123_020dcdc4;
typedef struct {
    u8 pad[12];
} Ent;
extern Ent data_ov123_020dcde8[];

s32 DWCi_UpdateServerListAsync(s32 arg0) {
    struct {
        u8 buf[0x100];
        u8 tbl[0xa1];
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
    if (DWCi_GetMatchWork()->a15 == 0 || DWCi_GetMatchWork()->a15 == 1) {
        p = &L.tbl[7];
        q = data_ov123_020dcde8[0].pad;
        for (i = 0; i < 0x9a; i++, q += 12) {
            u8 c = *q;
            if (c != 0) {
                *p++ = c;
                n++;
            }
        }
    }
    switch (DWCi_GetMatchWork()->sw) {
        default:
            break;
        case 3:
            if (DWCi_GetMatchWork()->f208 == 0) {
                G *a = DWCi_GetMatchWork();
                G *b = DWCi_GetMatchWork();
                G *c = DWCi_GetMatchWork();
                DWCi_GetDefaultMatchFilter(L.buf, ((volatile G *) a)->f200, ((volatile G *) b)->a16, ((volatile G *) c)->a15);
                r5 = data_ov123_020dcdc4;
                if (r5 != 0) {
                    OS_SNPrintf(L.buf, 0x100, &data_ov123_020d8ce8, L.buf, r5);
                }
                break;
            } else {
                r5 = DWCi_GetMatchWork()->f208;
            }
        case 2:
        case 4:
        case 5:
            OS_SNPrintf(L.buf, 0x100, &data_ov123_020d8cf4, &data_ov123_020d8c3c, r5);
            DWCi_GetMatchWork()->f204 = r5;
            break;
    }
    ServerBrowserClear(DWCi_GetMatchWork()->e4);
    i = 0;
    do {
        r = ServerBrowserLimitUpdateA(DWCi_GetMatchWork()->e4, 1, 0, L.tbl, n, L.buf, 6);
        if (r == 0) {
            return r;
        }
        if (r != 2) {
            return r;
        }
        i++;
    } while (i < 5);
    return r;
}
