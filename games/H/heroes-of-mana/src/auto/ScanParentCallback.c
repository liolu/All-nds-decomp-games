/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u32 used : 1;
    u32 idx : 6;
    u32 flag : 1;
    u32 rest : 24;
} BF;

typedef struct {
    u8 unk_00[4];
    u8 mac[6];
    u8 unk_0A[0x3C - 0xA];
    u16 w3c;
    u8 unk_3E[0x44 - 0x3E];
    u32 w44;
    u8 unk_48[2];
    u8 b4a;
    u8 unk_4B;
    u32 w4c;
    BF bf;
    u32 w54;
    u32 w58;
    u8 unk_5C[0xC0 - 0x5C];
} Desc;

extern void DisconnectOneParent(void *);
extern s32 GetEmptyBssDesc(void);
extern void MIi_CpuCopy16(void *, void *, s32);
extern Desc data_ov003_020b552c[];

typedef struct {
    u8 unk_000[0x178];
    void (*cb)(void *);
} Cb;
extern Cb data_ov003_020b5380;

void ScanParentCallback(Desc *arg) {
    Desc *p;
    u8 flag;
    s32 i;
    s32 idx;
    Desc *d;

    if (arg->w3c != 0 && arg->b4a == 0x70) {
        flag = arg->bf.flag;
    } else {
        return;
    }
    p = data_ov003_020b552c;
    for (i = 0; i < 20; i++, p++) {
        if (p->bf.used != 0 && p->mac[0] == arg->mac[0] && p->mac[1] == arg->mac[1] && p->mac[2] == arg->mac[2] &&
            p->mac[3] == arg->mac[3] && p->mac[4] == arg->mac[4] && p->mac[5] == arg->mac[5]) {
            p->w58 = (p->w58 & 0x3FFFFF) | 0x2D000000;
            if (flag >= 1) {
                DisconnectOneParent(p);
                return;
            }
            break;
        }
    }
    if (i < 20) {
        return;
    }
    if (flag != 0 || arg->w44 != 0x8000FC) {
        return;
    }
    idx = GetEmptyBssDesc();
    if (idx == -1) {
        return;
    }
    d = &data_ov003_020b552c[idx];
    MIi_CpuCopy16(arg, d, 0xC0);
    d->bf.used = 1;
    d->w58     = (d->w58 & 0x3FFFFF) | 0x2D000000;
    d->bf.idx  = idx;
    if (data_ov003_020b5380.cb != 0) {
        d->w54 &= ~0xE0000000;
        data_ov003_020b5380.cb(&d->bf);
    }
}
