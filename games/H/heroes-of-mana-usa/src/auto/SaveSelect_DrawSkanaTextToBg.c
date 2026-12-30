/* compiler: 2.0/sp1p5 */
#include "m2c.h"
typedef struct E {
    s16 x;
    s16 y;
    u16 v : 10;
    u16 pad : 6;
    u16 w : 3;
    u16 pad2 : 13;
} E;
typedef struct H {
    s32 n;
    u8 *data;
    u16 cnt;
    E e[127];
    u32 pad[2];
} H;
void *G2_GetBG0ScrPtr(void);
void *G2_GetBG0CharPtr(void);
void *G2S_GetBG0ScrPtr(void);
void *G2S_GetBG0CharPtr(void);
void *G2_GetBG2ScrPtr(void);
void *G2_GetBG2CharPtr(void);
void *G2S_GetBG2ScrPtr(void);
void *G2S_GetBG2CharPtr(void);
s32 GetFilePosForSkana(s32, s32, s32 *);
s32 ReadOneString(s32, s32, s32 *);
void SaveSelect_RenderStringTiles(s32, s32, s32, H *);
void OS_FreeToHeap(s32, s32, void *);
void MIi_CpuCopy16(void *, void *, s32);
void SaveSelect_ClearTextTilemapRect(s32, s32, s32, s32, s32, s32);
extern s32 data_ov114_020e6128[];

s32 SaveSelect_DrawSkanaTextToBg(s32 a, s32 x, s32 y, s32 s, s32 p4, u32 flags, s32 p6, s32 p7, s32 p8) {
    s32 i;
    H h;
    s32 base;
    s32 tc;
    u16 *q;
    u8 *chr;
    s32 k;
    u16 *scr;
    s32 pal;
    s32 isB;
    s32 t8;
    s32 j;
    s32 lr;
    s32 str;
    s32 pos;

    if (!(flags & 2)) {
        if ((isB = flags & 1) == 0) {
            scr = G2_GetBG0ScrPtr();
            chr = G2_GetBG0CharPtr();
        } else {
            scr = G2S_GetBG0ScrPtr();
            chr = G2S_GetBG0CharPtr();
        }
    } else {
        if ((isB = flags & 1) == 0) {
            scr = G2_GetBG2ScrPtr();
            chr = G2_GetBG2CharPtr();
        } else {
            scr = G2S_GetBG2ScrPtr();
            chr = G2S_GetBG2CharPtr();
        }
        if (flags & 4) {
            scr += 0x400;
        }
    }
    if (flags & 8) {
        scr = (u16 *) 0x6810000;
        chr = (u8 *) scr - 0x8000;
    }
    pos = GetFilePosForSkana(a, p6, &t8);
    str = ReadOneString(pos, s, &tc);
    SaveSelect_RenderStringTiles(str, str + tc, 2, &h);
    OS_FreeToHeap(0, -1, (void *) str);
    if (isB == 0) {
        base                   = data_ov114_020e6128[0];
        data_ov114_020e6128[0] = base + h.n / 32;
    } else {
        base                   = data_ov114_020e6128[1];
        data_ov114_020e6128[1] = base + h.n / 32;
    }
    pal = !(p4 & 2) ? 0xF000 : 0xD000;
    if (p4 & 1) {
        for (i = 0; i < h.n; i++) {
            h.data[i] |= 0x88;
        }
    }
    MIi_CpuCopy16(h.data, chr + base * 32, h.n);
    SaveSelect_ClearTextTilemapRect(x, y, p7, p8, p4, flags);
    for (j = 0; j < h.cnt; j++) {
        q  = scr + (h.e[j].x >> 3) + (h.e[j].y >> 4) * 64 + (x + y * 32);
        lr = h.e[j].v * 4;
        for (i = 0; i < 2; i++) {
            for (k = 0; k < h.e[j].w; k++) {
                q[k] = pal | (base + lr);
                lr++;
            }
            q += 32;
        }
    }
    k = j - 1;
    i = h.e[k].y / 16;
    OS_FreeToHeap(0, -1, h.data);
    return i + 1;
}
