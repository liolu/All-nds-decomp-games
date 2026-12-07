/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u32 b0 : 1;
    u32 rest : 31;
} Bf;
typedef struct {
    Bf f0;
    u8 pad4[4];
    u8 *f8;
    u8 padC[0x210 - 0xC];
    u8 buf[0x412 - 0x210];
    s16 pal;
    u8 pad414[0x4AA - 0x414];
    u16 mask;
    u8 pad4AC[4];
} E;
typedef struct {
    u8 head[0x158];
    E e[2];
} G;
extern void MIi_CpuCopy16(void *, void *, s32);
extern s16 SearchCanUseObjPalNo(s32, u16);
extern u8 data_020303a0[];
extern G *data_ov000_0205154c;

void KihonPalTrans(void) {
    s32 i;
    s32 off;
    s16 pal;

    for (i = 0; i < 2; i++) {
        off                           = i * 0x4B0;
        pal                           = SearchCanUseObjPalNo(1, i);
        data_ov000_0205154c->e[i].pal = pal;
        *(u16 *) ((u8 *) (off + (s32) data_ov000_0205154c) + 0x602) |= 1 << pal;
        if (data_ov000_0205154c->e[i].f0.b0 == 1) {
            MIi_CpuCopy16(data_020303a0, data_ov000_0205154c->e[i].f8 + (pal << 5), 0x20);
        } else {
            MIi_CpuCopy16(data_020303a0, data_ov000_0205154c->e[i].buf + (pal << 5), 0x20);
        }
    }
}
