/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u32 w;
    u16 h;
    u16 unk_6;
} E;

typedef struct {
    u32 lo : 11;
    u32 idx : 8;
    u32 hi : 13;
} Cnt;

typedef struct {
    u8 unk_0[0x10];
    E oam[128];
    u8 unk_410[0x488 - 0x410];
    Cnt cnt;
} A2;

extern A2 data_ov112_020ec568;

void Sally_DrawUnitPortrait(s32 x, s32 y) {
    s32 i;
    s32 j;
    u32 k;
    E *e;

    for (i = 0; i < 3; i++) {
        for (j = 0; j < 2; j++) {
            k = data_ov112_020ec568.cnt.idx;
            if (k >= 0x80) {
                return;
            }
            e    = &data_ov112_020ec568.oam[k];
            e->w = ((y + i * 0x40) & 0xFF) | 0xC0002000 | (((x + j * 0x40) & 0x1FF) << 16);
            e->h = (0x222 + j * 0x40 + i * 0x80) | 0x800;
            data_ov112_020ec568.cnt.idx++;
        }
    }
}
