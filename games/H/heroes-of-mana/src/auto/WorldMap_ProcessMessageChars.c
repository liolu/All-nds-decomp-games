/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void MIi_CpuClearFast(s32, void *, s32);
void MIi_CpuClear16(s32, void *, s32);
void MIi_CpuCopy16(void *, void *, s32);
void OS_FreeToHeap(s32, s32, void *);
s32 WorldMap_WaitMessageAdvance(s32);
s32 WorldMap_ShowMessageFrame(s32);
s32 WorldMap_ScrollMessageText(s32);
s32 setOneMojiChr(u16, u16, void *, u16);

typedef struct {
    u32 on : 1;
    u32 p1 : 4;
    u32 b5 : 1;
    u32 b6 : 1;
    u32 b7 : 1;
    u32 b8 : 1;
    u32 b9 : 1;
    u32 mode : 3;
    u32 b13 : 1;
    u32 rest : 18;
} Flags;

typedef struct {
    u32 w0;
    u16 *f1c0;
    Flags f;
    s32 f1c8;
    s32 f1cc;
    s32 f1d0;
    s32 f1d4;
    s32 f1d8;
    u8 *f1dc;
    void *f1e0;
    void *f1e4;
    u8 *f1e8;
    u8 *f1ec;
    u16 f1f0;
    u16 f1f2;
    u16 f1f4;
    u16 f1f6;
    u16 f1f8;
    u16 f1fa;
} Ent;

extern Ent data_ov111_020ec1bc[];

static inline void finish(int no) {
    data_ov111_020ec1bc[no].f.b13  = 1;
    data_ov111_020ec1bc[no].f.mode = 4;
}

static inline void putChr(int i, s32 sz) {
    MIi_CpuCopy16(data_ov111_020ec1bc[i].f1dc, (u8 *) data_ov111_020ec1bc[i].w0 + (data_ov111_020ec1bc[i].f1d0 << 5), sz);
}

void WorldMap_ProcessMessageChars(s32 i) {
    Ent *e;
    u8 *cur;
    s32 fin;
    s32 did;
    s32 lines;
    u32 c;

    fin = 0;
    did = 0;

    e = &data_ov111_020ec1bc[i];
    if (e->f.on == 0) {
        return;
    }
    cur   = data_ov111_020ec1bc[i].f1e8;
    lines = 0;
    if (cur >= data_ov111_020ec1bc[i].f1ec || *cur == 0xFF) {
        fin = 1;
    }
    if (fin != 0) {
        if (e->f.mode == 0) {
            e->f.mode = 1;
        } else {
            switch (e->f.mode) {
                case 1:
                case 3:
                    finish(i);
                    break;
                case 4:
                    if (e->f.b9 == 0) {
                        MIi_CpuClearFast(0, data_ov111_020ec1bc[i].f1c0, 0x800);
                    }
                    OS_FreeToHeap(0, -1, data_ov111_020ec1bc[i].f1e4);
                    OS_FreeToHeap(0, -1, data_ov111_020ec1bc[i].f1e0);
                    e->f.on = 0;
                    if (i == 0) {
                        *(u16 *) 0x4000050 = 0;
                    } else {
                        *(u16 *) 0x4001050 = 0;
                    }
                    break;
            }
        }
    } else {
        c = *cur;
        if (c >= 0xE0) {
            switch (c - 0xE0) {
                case 0:
                    data_ov111_020ec1bc[i].f1f2 = data_ov111_020ec1bc[i].f1f0;
                    cur++;
                    MIi_CpuClear16(0, data_ov111_020ec1bc[i].f1e0, 0x900);
                    data_ov111_020ec1bc[i].f1dc = data_ov111_020ec1bc[i].f1e0;
                    data_ov111_020ec1bc[i].f1f4 = 0;
                    if (data_ov111_020ec1bc[i].f1f6 >= 4 && e->f.b6 == 0) {
                        e->f.b5                     = 1;
                        data_ov111_020ec1bc[i].f1fa = 2;
                    } else {
                        data_ov111_020ec1bc[i].f1f6 += 2;
                    }
                    break;
                case 1:
                case 3:
                case 4:
                    cur++;
                    break;
                case 2:
                    if (WorldMap_WaitMessageAdvance(i) != 0) {
                        cur++;
                    }
                    break;
                case 5:
                    cur++;
                    break;
                case 8:
                    cur += 2;
                    break;
                case 13:
                    cur += 2;
                    break;
                case 14:
                    cur += 2;
                    break;
                case 11:
                    cur++;
                    e->f.b7 = 1;
                    break;
                case 12:
                    cur++;
                    e->f.b6 = 1;
                    break;
                case 18:
                    cur++;
                    e->f.b9 = 1;
                    break;
                default:
                    cur++;
                    break;
            }
        } else {
            if (WorldMap_ShowMessageFrame(i) == 0) {
                e->f.b13 = 1;
                return;
            }
            if (WorldMap_ScrollMessageText(i) == 0) {
                e->f.b13 = 1;
                return;
            }
            c = data_ov111_020ec1bc[i].f1f2 + (u16) setOneMojiChr((cur[0] << 8) | cur[1], data_ov111_020ec1bc[i].f1f8,
                                                                  data_ov111_020ec1bc[i].f1dc, data_ov111_020ec1bc[i].f1f2);
            cur += 2;
            data_ov111_020ec1bc[i].f1f2 = c & 7;
            lines += (s32) c >> 3;
            did = 1;
        }
    }
    data_ov111_020ec1bc[i].f1e8 = cur;
    if (did == 0) {
        return;
    }
    {
        u16 n;
        int sz;
        s32 v;
        int col;
        u8 *buf;
        u16 *p;
        s32 k;
        u32 col4;
        int pos;

        if (e->f.b6 == 0) {
            col = 0x88;
        } else {
            data_ov111_020ec1bc[i].f1d4 = 0xE000;
            col                         = 0;
        }
        if (data_ov111_020ec1bc[i].f1f2 & 7) {
            n = lines + 1;
        } else {
            n = lines;
        }
        sz  = n << 6;
        buf = data_ov111_020ec1bc[i].f1dc;
        k   = 0;
        if (sz > 0) {
            col4 = col << 4;
            do {
                u32 lo;
                u32 hi;

                lo = buf[k];
                hi = lo & 0xF0;
                if (hi == 0) {
                    hi = col4;
                }
                lo &= 0xF;
                if (lo == 0) {
                    lo = col;
                }
                buf[k] = lo | hi;
                k++;
            } while (k < sz);
        }
        putChr(i, sz);
        pos = data_ov111_020ec1bc[i].f1f4 + (data_ov111_020ec1bc[i].f1c8 + (data_ov111_020ec1bc[i].f1cc << 5));
        p   = data_ov111_020ec1bc[i].f1c0 + (pos + (data_ov111_020ec1bc[i].f1f6 << 5));
        v   = data_ov111_020ec1bc[i].f1d0 + data_ov111_020ec1bc[i].f1d4;
        for (k = 0; k < n; k++) {
            p[0]    = v;
            p[0x20] = v + 1;
            v += 2;
            p++;
        }
        data_ov111_020ec1bc[i].f1d0 += sz / 32;
        data_ov111_020ec1bc[i].f1dc += lines << 6;
        data_ov111_020ec1bc[i].f1f4 += lines;
    }
}
