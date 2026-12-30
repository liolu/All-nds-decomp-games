/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct SEnt {
    s16 a;
    s16 c;
    u16 w0_lo : 10;
    u16 f1 : 2;
    u16 f2 : 2;
    u16 f3 : 2;
    u16 w1_lo : 3;
    u16 w1_hi : 13;
} SEnt;

typedef struct SObj {
    s32 size;
    u8 *buf;
    u16 cnt;
    SEnt e[1];
} SObj;

void *OS_AllocFromHeap(u32, s32, s32);
void MIi_CpuClear16(s16, void *, s32);
int GetOneStringBitData(int, int, int, void *, u8 *);
void MIi_CpuCopy16(void *, void *, s32);
void OS_FreeToHeap(u32, s32, void *);

void SaveSelect_RenderStringTiles(int p0, int p1, int p2, SObj *obj) {
    u8 info[20];
    s32 rem;
    s32 row;
    s32 x;
    s32 y;
    u8 *tmp;
    s32 off;
    u8 *ip;
    s32 i;
    s32 n;
    u8 *src;
    u8 *dst;

    tmp = OS_AllocFromHeap(0, -1, 0x10000);
    MIi_CpuClear16(0, tmp, 0x10000);
    n        = GetOneStringBitData(p0, p1, p2, tmp, info) * 2;
    src      = tmp;
    obj->buf = OS_AllocFromHeap(0, -1, n);
    MIi_CpuClear16(0, obj->buf, n);
    y        = 0;
    obj->cnt = 0;
    off      = 0;
    row      = 0;
    if ((s32) * (u16 *) info > 0) {
        ip = info;
        do {
            rem = ip[2];
            x   = 0;
            if (rem != 0) {
                do {
                    s32 a, b, c, k;
                    if (rem >= 4) {
                        b = 2;
                        k = 4;
                        a = 1;
                        c = 2;
                    } else if (rem >= 2) {
                        b = 1;
                        k = 2;
                        a = 0;
                        c = 1;
                    } else {
                        k = 1;
                        a = 2;
                        b = 0;
                        c = 1;
                    }
                    obj->e[obj->cnt].a     = x;
                    obj->e[obj->cnt].c     = (s16) y;
                    obj->e[obj->cnt].w0_lo = off / 4;
                    obj->e[obj->cnt].f1    = a;
                    obj->e[obj->cnt].f2    = b;
                    obj->e[obj->cnt].f3    = c;
                    obj->e[obj->cnt].w1_lo = k;
                    i                      = 0;
                    dst                    = obj->buf + off * 32;
                    if (k > 0) {
                        s32 o = 0;
                        do {
                            MIi_CpuCopy16(src, dst + o, 0x20);
                            MIi_CpuCopy16(src + 0x20, dst + o + k * 32, 0x20);
                            src += 0x40;
                            o += 0x20;
                            i++;
                        } while (i < k);
                    }
                    off += k * 2;
                    x += k * 8;
                    rem -= k;
                    off = (off + 3) / 4 * 4;
                    obj->cnt++;
                } while (rem != 0);
            }
            row++;
            y += 16;
            ip++;
        } while (row < (s32) * (u16 *) info);
    }
    if (tmp != NULL) {
        OS_FreeToHeap(0, -1, tmp);
    }
    obj->size = off << 5;
}
