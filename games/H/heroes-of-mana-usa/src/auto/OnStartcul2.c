/* compiler: 2.0/sp1p5 -flag no-opt_propagation -profile */
#include "m2c.h"

typedef struct {
    u8 b0;
    u8 b1;
    u8 b2;
    u8 b3;
    u16 idx : 12;
    u16 mode : 4;
    u16 pad6;
    u32 w8;
} E;

typedef struct {
    u8 pad0[0x288];
    E *p288;
    E *p28c;
    u8 pad290[0x2d8 - 0x290];
    void *p2d8;
    u16 h2dc;
    u8 pad2de[0x2e0 - 0x2de];
    u8 *p2e0;
    u8 pad2e4[0x2f4 - 0x2e4];
    u16 h2f4;
} H;

extern H *data_ov000_02051548;
extern void *OS_AllocFromHeap(s32, s32, s32);
extern void MIi_CpuClear16(s32, void *, s32);
extern void MIi_CpuCopy16(void *, void *, s32);
extern void SetObjBitMap(void *, s32, s32, s32, s32);
extern void SetWaterCantEnter(void *);
extern s32 GetBoxSize(E *, s32, s32);
extern void CheckBoxAround(E *, E *, u16);
extern void CheckOneLine(E *, E *, s32);
extern u16 changeKiseki2short(u8 *, s32);
extern void OS_FreeToHeap(s32, s32, void *);

void *OnStartcul2(s32 a0, s32 a1, s32 x, s32 y, s32 a4, s32 a5) {
    s32 sp0c = 0;
    s32 sp08 = 0;
    s32 sp04;
    u8 *r10;
    s32 r4;
    E cur;

    if (x < 0 || x >= 0x28 || y < 0 || y >= 0x28 ||
        (*(u32 *) (data_ov000_02051548->p2e0 + *(u16 *) (data_ov000_02051548->p2e0 + (y * 0x28 + x) * 2)) & 1)) {
        return 0;
    }
    data_ov000_02051548->p288 = OS_AllocFromHeap(0, -1, 0x2400);
    data_ov000_02051548->p28c = OS_AllocFromHeap(0, -1, 0x2400);
    r10                       = OS_AllocFromHeap(0, -1, 0x300);
    MIi_CpuClear16(0, data_ov000_02051548->p2d8, 0x1900);
    SetObjBitMap(data_ov000_02051548->p2d8, a0, a1, x, y);
    if (a5 == 0) {
        SetWaterCantEnter(data_ov000_02051548->p2d8);
    }
    data_ov000_02051548->p288->mode = 2;
    data_ov000_02051548->p288->b0   = a0;
    data_ov000_02051548->p288->b1   = a1;
    data_ov000_02051548->p288->b2   = 1;
    data_ov000_02051548->p288->b3   = 1;
    data_ov000_02051548->h2dc       = 1;
    data_ov000_02051548->p288->w8   = a4;
    if (data_ov000_02051548->h2dc != 0) {
        sp04 = 0;
        do {
            s32 r5;
            H *g;
            MIi_CpuCopy16(data_ov000_02051548->p288, &cur, 0xc);
            g  = data_ov000_02051548;
            r4 = 1;
            r5 = 0;
            if ((s32) g->h2dc > 1) {
                s32 r6 = 0xc;
                s32 r7 = 0;
                do {
                    u8 *pb = (u8 *) g->p288;
                    E *e   = (E *) (pb + r6);
                    if (cur.b0 == pb[r6] && cur.b1 == e->b1) {
                    } else {
                        MIi_CpuCopy16(e, (u8 *) data_ov000_02051548->p288 + r7, 0xc);
                        r7 += 0xc;
                        r5++;
                    }
                    g = data_ov000_02051548;
                    r4++;
                    r6 += 0xc;
                } while (r4 < g->h2dc);
            }
            g->h2dc = r5;
            r4      = 1;
            if (cur.b0 == x && cur.b1 == y) {
                MIi_CpuCopy16(&cur, (u8 *) data_ov000_02051548->p28c + sp08 * 0xc, 0xc);
                sp08++;
                break;
            }
            r4 = GetBoxSize(&cur, x, y);
            if (cur.b2 != 0 && cur.b3 != 0) {
                MIi_CpuCopy16(&cur, (u8 *) data_ov000_02051548->p28c + sp04, 0xc);
                sp04 += 0xc;
                sp08++;
                if (r4 == 1) {
                    break;
                }
                CheckBoxAround(&cur, (E *) ((u8 *) data_ov000_02051548->p288 + data_ov000_02051548->h2dc * 0xc), sp08 - 1);
            } else {
                if (cur.b2 == 0) {
                    cur.b2++;
                }
                if (cur.b3 == 0) {
                    cur.b3++;
                }
                CheckOneLine(&cur, (E *) ((u8 *) data_ov000_02051548->p288 + data_ov000_02051548->h2dc * 0xc), cur.idx);
            }
            if (sp0c < data_ov000_02051548->h2dc) {
                sp0c = data_ov000_02051548->h2dc;
            }
        } while (data_ov000_02051548->h2dc != 0);
    }
    if (r4 == 0) {
        if (data_ov000_02051548->p288 != 0) {
            OS_FreeToHeap(0, -1, data_ov000_02051548->p288);
            data_ov000_02051548->p288 = 0;
        }
        if (data_ov000_02051548->p28c != 0) {
            OS_FreeToHeap(0, -1, data_ov000_02051548->p28c);
            data_ov000_02051548->p28c = 0;
        }
        if (r10 != 0) {
            OS_FreeToHeap(0, -1, r10);
        }
        return 0;
    }
    {
        s32 idx                                = sp08 - 1;
        data_ov000_02051548->h2f4              = 0;
        r10[data_ov000_02051548->h2f4 * 2]     = x;
        r10[data_ov000_02051548->h2f4 * 2 + 1] = y;
        data_ov000_02051548->h2f4              = data_ov000_02051548->h2f4 + 1;
        while (idx != 0) {
            s32 r2;
            s32 r3;
            E *e = &data_ov000_02051548->p28c[idx];
            switch (e->mode) {
                case 0:
                case 4:
                    r2 = e->b0;
                    if (x >= r2) {
                        s32 t = r2 + e->b2;
                        if (x >= t) {
                            r2 = t - 1;
                        } else {
                            r2 = x;
                        }
                    }
                    r3 = e->b1;
                    if (x != r2 && y != r3) {
                        r10[data_ov000_02051548->h2f4 * 2]     = r2;
                        r10[data_ov000_02051548->h2f4 * 2 + 1] = y;
                        data_ov000_02051548->h2f4              = data_ov000_02051548->h2f4 + 1;
                    }
                    break;
                case 1:
                case 2:
                case 3:
                case 5:
                case 6:
                default:
                    r3 = e->b1;
                    if (y >= r3) {
                        s32 t = r3 + ((u8 *) data_ov000_02051548->p28c)[idx * 12 + 3];
                        if (y >= t) {
                            r3 = t - 1;
                        } else {
                            r3 = y;
                        }
                    }
                    r2 = e->b0;
                    if (x != r2 && y != r3) {
                        r10[data_ov000_02051548->h2f4 * 2]     = x;
                        r10[data_ov000_02051548->h2f4 * 2 + 1] = r3;
                        data_ov000_02051548->h2f4              = data_ov000_02051548->h2f4 + 1;
                    }
                    break;
            }
            r10[data_ov000_02051548->h2f4 * 2]     = r2;
            x                                      = r10[data_ov000_02051548->h2f4 * 2];
            r10[data_ov000_02051548->h2f4 * 2 + 1] = r3;
            y                                      = r10[data_ov000_02051548->h2f4 * 2 + 1];
            data_ov000_02051548->h2f4              = data_ov000_02051548->h2f4 + 1;
            idx                                    = data_ov000_02051548->p28c[idx].idx;
        }
    }
    data_ov000_02051548->h2f4 = changeKiseki2short(r10, data_ov000_02051548->h2f4);
    if (data_ov000_02051548->p288 != 0) {
        OS_FreeToHeap(0, -1, data_ov000_02051548->p288);
        data_ov000_02051548->p288 = 0;
    }
    if (data_ov000_02051548->p28c != 0) {
        OS_FreeToHeap(0, -1, data_ov000_02051548->p28c);
        data_ov000_02051548->p28c = 0;
    }
    {
        void *res = OS_AllocFromHeap(0, -1, data_ov000_02051548->h2f4 * 2);
        MIi_CpuCopy16(r10, res, data_ov000_02051548->h2f4 * 2);
        if (r10 != 0) {
            OS_FreeToHeap(0, -1, r10);
        }
        return res;
    }
}
