/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u8 pad0[0x1B0];
    u32 *tbl_a;
    u8 pad1[0x1C4 - 0x1B4];
    u8 *nib_a;
    u8 pad2[0x1D0 - 0x1C8];
    u32 *tbl_b;
    u8 pad3[0x1E4 - 0x1D4];
    u8 *nib_b;
    u8 pad4[0x1F0 - 0x1E8];
    u32 *tbl_c;
    u8 pad5[0x204 - 0x1F4];
    u8 *nib_c;
    u8 pad6[0x338 - 0x208];
    struct {
        u16 b0 : 1;
        u16 b1 : 1;
        u16 rest : 14;
    } fl;
} FontCtx;

extern FontCtx *data_ov000_02051550;
extern u32 *ReadOneFontData(u32 code, u32 *tbl);
extern void OS_FreeToHeap(s32 a, s32 b, u32 *c);

s32 setOneMojiChr(u32 code, s32 unused, u32 *dst, s32 x) {
    s32 rem;
    u32 t;
    s32 i;
    s32 total;
    s32 val;
    s32 mask;
    s32 j;
    s32 col;
    u32 *row;
    u32 *saveRow;
    u32 *saveD;
    s32 w;
    u32 *src;
    w   = 8 - x;
    col = 0;

    if (data_ov000_02051550->fl.b1) {
        rem = (data_ov000_02051550->nib_c[code >> 1] >> ((code & 1) << 2)) & 0xF;
        src = ReadOneFontData(code, data_ov000_02051550->tbl_c);
    } else if (data_ov000_02051550->fl.b0 && code < 0x100) {
        rem = (data_ov000_02051550->nib_b[code >> 1] >> ((code & 1) << 2)) & 0xF;
        src = ReadOneFontData(code, data_ov000_02051550->tbl_b);
    } else {
        rem = (data_ov000_02051550->nib_a[code >> 1] >> ((code & 1) << 2)) & 0xF;
        src = ReadOneFontData(code, data_ov000_02051550->tbl_a);
    }
    row   = src;
    total = rem;
    while (rem > 0) {
        {
            saveRow = row;
            saveD   = dst;
            for (i = 0; i < 16; i++) {
                val  = 0;
                mask = -1;
                for (j = 0; j < w; j++) {
                    t = (*row >> ((j + col) * 4)) & 0xF;
                    if (t != 0) {
                        val |= t << ((j + x) * 4);
                        mask &= ~(0xF << ((j + x) * 4));
                    }
                }
                *dst = val | (*dst & mask);
                row++;
                dst++;
            }
            col += w;
            rem -= w;
            x += w;
            w = 8;
            if (col & 8) {
                col &= 7;
            } else {
                row = saveRow;
                w   = 8 - col;
            }
            if (x & 8) {
                x &= 7;
            } else {
                s32 lim = 8 - x;
                dst     = saveD;
                if (w > lim) {
                    w = lim;
                }
            }
        }
    }
    if (src != NULL) {
        OS_FreeToHeap(0, -1, src);
    }
    return total;
}
