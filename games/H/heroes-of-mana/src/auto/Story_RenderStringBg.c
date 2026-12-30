/* compiler: 2.0/sp1p5 */
/* near start: 23 diffs with profile "2.0/sp1p5" */
#include "m2c.h"

typedef struct {
    s16 x;
    s16 y;
    u16 t0 : 10;
    u16 t10 : 2;
    u16 v : 2;
    u16 t14 : 2;
    u16 cnt : 3;
    u16 c3 : 13;
} Ent;

typedef struct {
    s32 len;
    u8 *buf;
    u16 n;
    Ent e[128];
} Info;

typedef struct {
    s32 w0;
    s32 w4;
} Gt;

void *G2_GetBG0ScrPtr(void);
void *G2_GetBG0CharPtr(void);
void *G2S_GetBG0ScrPtr(void);
void *G2S_GetBG0CharPtr(void);
void *G2_GetBG2ScrPtr(void);
void *G2_GetBG2CharPtr(void);
void *G2S_GetBG2ScrPtr(void);
void *G2S_GetBG2CharPtr(void);
s32 GetFilePosForSkana(s32, s32, s32 *);
u8 *ReadOneString(s32, s32, s32 *);
void Story_BuildTextObjChars(u8 *, u8 *, s32, Info *);
void OS_FreeToHeap(u32, s32, void *);
void MIi_CpuCopy16(void *, void *, s32);
void Story_FillTextArea(s32, s32, s32, s32, s32, s32);

extern Gt data_ov118_020e31e0;

s32 Story_RenderStringBg(s32 a0, s32 a1, s32 a2, s32 a3, s32 mode, u32 flags, s32 idx, s32 a7, s32 a8) {
    s32 base;
    s32 mx;
    s32 lc;
    s32 m;
    s32 j;
    u8 *str;
    u16 *scr;
    u16 *d;
    s32 l8;
    u8 *chr;
    s32 k;
    s32 i;
    s32 ofs;
    s32 color;
    s32 i2;
    s32 sel;
    Info info;
    s32 t;

    if (!(flags & 2)) {
        sel = flags & 1;
        if (sel == 0) {
            scr = G2_GetBG0ScrPtr();
            chr = G2_GetBG0CharPtr();
        } else {
            scr = G2S_GetBG0ScrPtr();
            chr = G2S_GetBG0CharPtr();
        }
    } else {
        sel = flags & 1;
        if (sel == 0) {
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
    str = ReadOneString(GetFilePosForSkana(a0, idx, &l8), a3, &lc);
    Story_BuildTextObjChars(str, str + lc, 2, &info);
    OS_FreeToHeap(0, -1, str);
    if (sel == 0) {
        base                   = data_ov118_020e31e0.w0;
        data_ov118_020e31e0.w0 = base + info.len / 32;
    } else {
        base                   = data_ov118_020e31e0.w4;
        data_ov118_020e31e0.w4 = base + info.len / 32;
    }
    switch (mode) {
        case 2:
            color = 0xd000;
            break;
        case 4:
            color = 0xe000;
            break;
        default:
            color = 0xf000;
            break;
    }
    if (mode & 1) {
        for (j = 0; j < info.len; j++) {
            info.buf[j] |= 0x88;
        }
    }
    MIi_CpuCopy16(info.buf, chr + base * 0x20, info.len);
    Story_FillTextArea(a1, a2, a7, a8, mode, flags);
    for (i = 0; i < info.n; i++) {
        d = scr + (info.e[i].x >> 3) + (info.e[i].y >> 4) * 0x40 + (a1 + a2 * 0x20);
        t = info.e[i].t0 * 4;
        for (j = 0; j < 2; j++) {
            for (k = 0; k < info.e[i].cnt; k++) {
                d[k] = color | (base + t);
                t++;
            }
            d += 0x20;
        }
    }
    mx = 0;
    for (i2 = 0; i2 < info.n; i2++) {
        m = info.e[i2].v * 2;
        if (m == 0) {
            m += 1;
        }
        t = info.e[i2].x + m * 8;
        if (mx < t) {
            mx = t;
        }
    }
    OS_FreeToHeap(0, -1, info.buf);
    return -mx / 2;
}
