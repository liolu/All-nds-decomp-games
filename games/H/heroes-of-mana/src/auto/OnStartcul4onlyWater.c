/* compiler: 2.0/sp1p5 -flag no-opt_propagation -profile */
#include "m2c.h"

typedef struct {
    u8 x;
    u8 y;
    u8 w;
    u8 h;
    u16 pad : 12;
    u16 kind : 4;
    u16 pad2;
    s32 w8;
} Box;

typedef struct {
    u8 p0[0x288];
    Box *A;
    Box *B;
    u8 p1[0x2d8 - 0x290];
    u32 *bm;
    u16 cnt;
    u16 pp;
    u16 *map;
    u8 p2[0x2f4 - 0x2e4];
    u16 cnt2;
} G;

extern G *data_ov000_02051548;
extern void *OS_AllocFromHeap(s32, s32, s32);
extern void MIi_CpuClear16(s32, void *, s32);
extern void MIi_CpuCopy16(void *, void *, s32);
extern void SetObjBitMap(u32 *, s32, s32, s32, s32);
extern s32 GetBoxSizeNinja(Box *, s32, s32);
extern void CheckBoxAroundNinja(Box *, Box *, u16);
extern void CheckOneLineNinja(Box *, Box *, s32);
extern void OS_FreeToHeap(s32, s32, void *);
extern s32 changeKiseki2short(u8 *, s32);

void *OnStartcul4onlyWater(s32 a0, s32 a1, s32 xx, s32 yy, s32 e) {
    u8 *path;
    s32 x    = xx;
    s32 y    = yy;
    s32 maxc = 0;
    s32 n    = 0;
    s32 off;
    s32 ok;
    Box tmp;
    s32 i;
    s32 j;
    s32 k;
    s32 i40;
    if (x < 0 || x >= 0x28 || y < 0 || y >= 0x28 ||
        (*(u32 *) ((u8 *) data_ov000_02051548->map + data_ov000_02051548->map[y * 0x28 + x]) & 1)) {
        return 0;
    }
    data_ov000_02051548->A = OS_AllocFromHeap(0, -1, 0x2400);
    data_ov000_02051548->B = OS_AllocFromHeap(0, -1, 0x2400);
    path                   = OS_AllocFromHeap(0, -1, 0x300);
    MIi_CpuClear16(0, data_ov000_02051548->bm, 0x1900);
    SetObjBitMap(data_ov000_02051548->bm, a0, a1, x, y);
    i   = 0;
    i40 = 0;
    do {
        j = 0;
        do {
            if (!(*(u32 *) ((u8 *) data_ov000_02051548->map + data_ov000_02051548->map[i40 + j]) & 0x1000000)) {
                data_ov000_02051548->bm[i40 + j] |= 0x00ffffff;
            }
            j++;
        } while (j < 0x28);
        i++;
        i40 += 0x28;
    } while ((s32) i < 0x28);
    data_ov000_02051548->A->kind = 2;
    data_ov000_02051548->A->x    = a0;
    data_ov000_02051548->A->y    = a1;
    data_ov000_02051548->A->w    = 1;
    data_ov000_02051548->A->h    = 1;
    data_ov000_02051548->cnt     = 1;
    data_ov000_02051548->A->w8   = e;
    if (data_ov000_02051548->cnt != 0) {
        off = 0;
        do {
            MIi_CpuCopy16(data_ov000_02051548->A, &tmp, 12);
            {
                s32 cnt;
                G *g = data_ov000_02051548;
                ok   = 1;
                cnt  = 0;
                if ((s32) g->cnt > 1) {
                    s32 r6 = 12;
                    s32 r7 = 0;
                    do {
                        u8 *pb = (u8 *) g->A;
                        Box *q = (Box *) (pb + r6);
                        if (tmp.x == pb[r6] && tmp.y == q->y) {
                        } else {
                            MIi_CpuCopy16(q, (u8 *) data_ov000_02051548->A + r7, 12);
                            r7 += 12;
                            cnt++;
                        }
                        g = data_ov000_02051548;
                        ok++;
                        r6 += 12;
                    } while (ok < g->cnt);
                }
                g->cnt = cnt;
            }
            ok = 1;
            if (tmp.x == x && tmp.y == y) {
                MIi_CpuCopy16(&tmp, (u8 *) data_ov000_02051548->B + n * 12, 12);
                n++;
                break;
            }
            ok = GetBoxSizeNinja(&tmp, x, y);
            if (tmp.w != 0 && tmp.h != 0) {
                MIi_CpuCopy16(&tmp, (u8 *) data_ov000_02051548->B + off, 12);
                off += 12;
                n++;
                if (ok == 1) {
                    break;
                }
                CheckBoxAroundNinja(&tmp, data_ov000_02051548->A + data_ov000_02051548->cnt, n - 1);
            } else {
                if (tmp.w == 0) {
                    tmp.w++;
                }
                if (tmp.h == 0) {
                    tmp.h++;
                }
                CheckOneLineNinja(&tmp, data_ov000_02051548->A + data_ov000_02051548->cnt, tmp.pad);
            }
            if (maxc < data_ov000_02051548->cnt) {
                maxc = data_ov000_02051548->cnt;
            }
        } while (data_ov000_02051548->cnt != 0);
    }
    if (ok == 0) {
        if (data_ov000_02051548->A != 0) {
            OS_FreeToHeap(0, -1, data_ov000_02051548->A);
            data_ov000_02051548->A = 0;
        }
        if (data_ov000_02051548->B != 0) {
            OS_FreeToHeap(0, -1, data_ov000_02051548->B);
            data_ov000_02051548->B = 0;
        }
        if (path != 0) {
            OS_FreeToHeap(0, -1, path);
        }
        return 0;
    }
    data_ov000_02051548->cnt2               = 0;
    path[data_ov000_02051548->cnt2 * 2]     = x;
    path[data_ov000_02051548->cnt2 * 2 + 1] = y;
    data_ov000_02051548->cnt2++;
    i = n - 1;
    if (i != 0) {
        do {
            Box *b = &data_ov000_02051548->B[i];
            switch (b->kind) {
                case 0:
                case 4:
                    j = b->x;
                    if (x >= j) {
                        s32 t = j + b->w;
                        if (x >= t) {
                            j = t - 1;
                        } else {
                            j = x;
                        }
                    }
                    off = b->y;
                    if (x != j && y != off) {
                        path[data_ov000_02051548->cnt2 * 2]     = j;
                        path[data_ov000_02051548->cnt2 * 2 + 1] = y;
                        data_ov000_02051548->cnt2++;
                    }
                    break;
                case 1:
                case 2:
                case 3:
                case 5:
                case 6:
                default:
                    off = b->y;
                    if (y >= off) {
                        s32 t = off + ((u8 *) data_ov000_02051548->B)[i * 12 + 3];
                        if (y >= t) {
                            off = t - 1;
                        } else {
                            off = y;
                        }
                    }
                    j = b->x;
                    if (x != j && y != off) {
                        path[data_ov000_02051548->cnt2 * 2]     = x;
                        path[data_ov000_02051548->cnt2 * 2 + 1] = off;
                        data_ov000_02051548->cnt2++;
                    }
                    break;
            }
            path[data_ov000_02051548->cnt2 * 2]     = j;
            x                                       = path[data_ov000_02051548->cnt2 * 2];
            path[data_ov000_02051548->cnt2 * 2 + 1] = off;
            y                                       = path[data_ov000_02051548->cnt2 * 2 + 1];
            data_ov000_02051548->cnt2++;
            i = data_ov000_02051548->B[i].pad;
        } while (i != 0);
    }
    data_ov000_02051548->cnt2 = changeKiseki2short(path, data_ov000_02051548->cnt2);
    if (data_ov000_02051548->A != 0) {
        OS_FreeToHeap(0, -1, data_ov000_02051548->A);
        data_ov000_02051548->A = 0;
    }
    if (data_ov000_02051548->B != 0) {
        OS_FreeToHeap(0, -1, data_ov000_02051548->B);
        data_ov000_02051548->B = 0;
    }
    {
        void *r = OS_AllocFromHeap(0, -1, data_ov000_02051548->cnt2 * 2);
        MIi_CpuCopy16(path, r, data_ov000_02051548->cnt2 * 2);
        if (path != 0) {
            OS_FreeToHeap(0, -1, path);
        }
        return r;
    }
}
