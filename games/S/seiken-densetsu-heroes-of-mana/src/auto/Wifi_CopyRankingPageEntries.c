/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u8 f : 1;
    u8 r : 7;
} FB;
typedef struct {
    u8 v : 7;
    u8 r : 1;
} VB;
typedef struct {
    u32 r : 9;
    u32 f : 8;
    u32 r2 : 15;
} WF;
typedef struct {
    u8 pad[0x14];
    u16 a14;
    u8 a16;
    u8 lo : 7;
    u8 s : 1;
    u8 v : 1;
    u8 x : 7;
    u8 a19;
    u8 a1a;
    u8 a1b;
    s32 w1c;
    s32 w20;
} Dst;

extern Dst data_ov122_0205ead8[];
extern u8 data_ov122_020606c0;
extern u8 data_ov122_02060834;
extern u8 data_ov122_02060838[];

extern u8 data_ov122_02060850;
extern u8 data_ov122_02060910[];

extern u8 data_ov122_02060928;
extern u8 data_ov122_020610bc[];

extern u8 data_ov122_020610d4;

void MIi_CpuCopy16(void *, void *, s32);

void Wifi_CopyRankingPageEntries(u8 arg0, s32 arg1) {
    u8 *fl;
    Dst *d;
    u8 *cp;
    u8 *base;
    u8 *vb;
    s32 i;
    s32 off;
    s32 n;
    Dst *z;

    z = data_ov122_0205ead8;
    n = 0;
    do {
        n += 1;
        z->v = 0;
        z++;
    } while (n < 6);
    switch (arg1) {
        case 0:
            off  = arg0 * 0x1B4;
            d    = data_ov122_0205ead8;
            fl   = &data_ov122_02060850 + off;
            cp   = data_ov122_02060838 + off;
            base = &data_ov122_020606c0 + off;
            vb   = data_ov122_02060838 + 0x17 + off;
            i    = 0;
            do {
                if (((FB *) fl)->f != 0) {
                    MIi_CpuCopy16(cp, d, 0x14);
                    d->a14 = *(u16 *) (base + 0x18C);
                    d->a16 = base[0x18E];
                    d->lo  = ((VB *) vb)->v;
                    d->a19 = base[0x191];
                    d->a1a = base[0x192];
                    d->a1b = base[0x193];
                    d->w20 = *(s32 *) (base + 0x198);
                    d->x   = 0;
                    d->s   = 0;
                    d->v   = 1;
                }
                i += 1;
                fl += 0x24;
                d++;
                cp += 0x24;
                base += 0x24;
                vb += 0x24;
            } while (i < 6);
            break;
        case 1: {
            u8 *fl1;
            Dst *d1;
            off  = arg0 * 0x1B4;
            d1   = data_ov122_0205ead8;
            fl1  = &data_ov122_02060928 + off;
            cp   = data_ov122_02060910 + off;
            base = &data_ov122_020606c0 + off;
            vb   = data_ov122_02060910 + 0x17 + off;
            i    = 0;
            do {
                if (((FB *) fl1)->f != 0) {
                    u16 h;
                    MIi_CpuCopy16(cp, d1, 0x14);
                    h       = *(u16 *) (base + 0x264);
                    d1->a14 = h;
                    d1->a16 = base[0x266];
                    d1->lo  = ((VB *) vb)->v;
                    d1->x   = ((WF *) (&data_ov122_02060834 + off))->f;
                    if (h == 0) {
                        d1->s = 1;
                    } else {
                        d1->s = 0;
                    }
                    if (d1->x != 0) {
                        d1->w1c = *(s32 *) (base + 0x26C);
                    } else {
                        d1->a19 = base[0x269];
                        d1->a1a = base[0x26A];
                        d1->a1b = base[0x26B];
                    }
                    d1->w20 = *(s32 *) (base + 0x270);
                    d1->v   = 1;
                }
                i += 1;
                fl1 += 0x24;
                d1++;
                cp += 0x24;
                base += 0x24;
                vb += 0x24;
            } while (i < 6);
            break;
        }
        case 2: {
            u8 *fl2;
            Dst *d2;
            off  = arg0 * 0xDC;
            d2   = data_ov122_0205ead8;
            fl2  = &data_ov122_020610d4 + off;
            cp   = data_ov122_020610bc + off;
            base = &data_ov122_020606c0 + off;
            vb   = data_ov122_020610bc + 0x17 + off;
            i    = 0;
            do {
                if (((FB *) fl2)->f != 0) {
                    MIi_CpuCopy16(cp, d2, 0x14);
                    d2->a14 = *(u16 *) (base + 0xA10);
                    d2->a16 = base[0xA12];
                    d2->lo  = ((VB *) vb)->v;
                    d2->a19 = base[0xA15];
                    d2->a1a = base[0xA16];
                    d2->a1b = base[0xA17];
                    d2->w20 = *(s32 *) (base + 0xA1C);
                    d2->x   = 0;
                    d2->s   = 0;
                    d2->v   = 1;
                }
                i += 1;
                fl2 += 0x24;
                d2++;
                cp += 0x24;
                base += 0x24;
                vb += 0x24;
            } while (i < 6);
        }
    }
}
