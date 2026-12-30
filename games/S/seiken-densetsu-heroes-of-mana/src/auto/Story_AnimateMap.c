#include "m2c.h"

typedef struct St {
    u8 pad[0x40];
    s16 f40;
    s16 f42;
    s16 f44;
    s16 f46;
    s16 f48;
    u16 s : 4;
    u16 rest : 12;
} St;

typedef struct Pal {
    u16 n : 4;
    u16 rest : 12;
} Pal;

s32 Story_GetChapterMarkerX(void);
s32 Story_GetChapterMarkerY(void);
s32 Story_DrawAnimSprite(s32, s32, s32, s32, s32);
void G2x_SetBlendAlpha_(void *, s32, s32, s32, s32);
u16 Story_ScaleColor(u16, s32);
void MIi_CpuCopy16(void *, void *, s32);
void Story_RotatePaletteColors(void *);
extern s32 data_ov118_020de1c8[];
extern u16 data_ov118_020de2e0[];
extern u8 data_ov118_020de300[];
extern St data_ov118_020de3e0;
extern u16 data_ov118_020de400[];
extern Pal data_ov118_020de42a;

void Story_AnimateMap(s32 arg0) {
    u16 buf[16];
    s32 a;
    s32 b;
    s32 j;
    s32 mod;
    s16 t;
    u16 *pp;

    if (arg0 != 0) {
        return;
    }
    t                       = data_ov118_020de3e0.f44;
    data_ov118_020de3e0.f44 = t + 1;
    if (!(t & 3)) {
        t                       = data_ov118_020de3e0.f48;
        data_ov118_020de3e0.f48 = t + 1;
        *(u32 *) 0x400001c      = 0x1ff0000 & (t << 16);
    }
    mod = (data_ov118_020de3e0.f44 >> 2) % 14;
    switch (data_ov118_020de3e0.s) {
        case 0:
            if (data_ov118_020de3e0.f46 > 0) {
                data_ov118_020de3e0.f46 -= 8;
                a = Story_GetChapterMarkerX();
                b = Story_GetChapterMarkerY();
                Story_DrawAnimSprite(a - data_ov118_020de3e0.f46, b, 1, 0, 0);
            } else {
                t                       = data_ov118_020de3e0.f40;
                data_ov118_020de3e0.f40 = t + 1;
                b                       = Story_GetChapterMarkerY();
                a                       = Story_GetChapterMarkerX();
                if (Story_DrawAnimSprite(a, b, 2, 0, t) != 0) {
                    data_ov118_020de42a.n++;
                    data_ov118_020de3e0.f40 = 0;
                    data_ov118_020de3e0.f46 = 0;
                }
            }
            *(u32 *) 0x4000014 = data_ov118_020de3e0.f46 & 0x1ff;
            return;
        case 1:
            if (data_ov118_020de3e0.f40 < 0x20) {
                data_ov118_020de3e0.f40++;
                G2x_SetBlendAlpha_((void *) 0x4000050, 0x15, 0xe, 0x10, 0x10 - data_ov118_020de3e0.f40 / 2);
                *(volatile u32 *) 0x4000000 = (*(volatile u32 *) 0x4000000 & ~0x1f00) | 0x1b00;
                j                           = 0;
                do {
                    buf[j] = Story_ScaleColor(data_ov118_020de2e0[0x10 + j + data_ov118_020de1c8[mod] * 16],
                                              data_ov118_020de3e0.f40);
                    j++;
                } while (j < 16);
                MIi_CpuCopy16(buf, (void *) 0x5000080, 0x20);
            } else {
                data_ov118_020de3e0.s   = data_ov118_020de3e0.s + 1;
                data_ov118_020de3e0.f40 = 0;
            }
            return;
        case 2:
            if (data_ov118_020de3e0.f40 < 0x20) {
                data_ov118_020de3e0.f40++;
                G2x_SetBlendAlpha_((void *) 0x4000050, 0x14, 0xe, 0x10, data_ov118_020de3e0.f40 / 2);
                *(u32 *) 0x4000000 = (*(u32 *) 0x4000000 & ~0x1f00) | 0x1f00;
            }
            t                       = data_ov118_020de3e0.f42;
            data_ov118_020de3e0.f42 = t + 1;
            if (t > 6) {
                data_ov118_020de3e0.f42 = 0;
                Story_RotatePaletteColors(data_ov118_020de400);
                MIi_CpuCopy16(data_ov118_020de400, (void *) 0x5000060, 0x20);
            }
            MIi_CpuCopy16(data_ov118_020de300 + data_ov118_020de1c8[mod] * 0x20, (void *) 0x5000080, 0x20);
            return;
    }
}
