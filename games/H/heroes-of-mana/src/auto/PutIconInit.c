/* compiler: 2.0/sp1p5 -profile */
/* near start: 71 diffs with profile "1.2/sp3 -profile" */
#include "m2c.h"

typedef struct B158 {
    u32 b0 : 1;
    u32 b1 : 1;
    u32 rest : 30;
} B158;
typedef struct W {
    u8 p0[0x158];
    B158 f158;
    u8 *f15c;
    u8 p1[0x408];
    u16 f568;
    u8 p2[0x16];
    u8 map[0x2c];
} W;
typedef struct G2 {
    u8 p[0x24];
    u32 a : 8;
    u32 b : 1;
    u32 c : 23;
} G2;
extern W *data_ov000_0205154c;
typedef struct W2 {
    u8 p[0x15c];
    u8 *f15c;
    u8 r[0x4b0 - 0x160];
} W2;
extern G2 *data_ov000_02051548;
extern u8 data_020303c0[];
s32 SearchCanUseVramNo(s32, u16);
void MIi_CpuCopy16(void *, void *, s32);
void PutCompasIcon(s32);
void PutChangeUpDownIcon(s32);
void PutSituationGageIcon(s32, s32, s32);

void PutIconInit(s32 idx, s32 flag) {
    u16 k;
    s32 n;
    u32 sp;
    s32 j;
    s32 base;
    if (((W *) ((u8 *) data_ov000_0205154c + idx * 0x4b0))->f158.b1 == 0) {
        base                                                     = SearchCanUseVramNo(10, (u16) idx);
        ((W *) ((u8 *) data_ov000_0205154c + idx * 0x4b0))->f568 = base;
        k                                                        = 0;
        do {
            n = base + k;
            ((u8 *) data_ov000_0205154c + idx * 0x4b0)[0x580 + n / 8] |= 1 << (n & 7);
            k++;
        } while (k < 10);
        sp = (u32) data_020303c0;
        for (j = 0; j < 10; j++) {
            MIi_CpuCopy16((u8 *) (sp + j * 0x20), ((W2 *) data_ov000_0205154c)[idx].f15c + (base + j) * 0x80, 0x20);
        }
        ((B158 *) ((u8 *) &data_ov000_0205154c->f158 + idx * 0x4b0))->b1 = 1;
    }
    if (flag == 0 && data_ov000_02051548->b == 0) {
        PutCompasIcon(0);
        PutChangeUpDownIcon(idx);
        PutSituationGageIcon(1, 0x80, 0xb0);
    }
}
