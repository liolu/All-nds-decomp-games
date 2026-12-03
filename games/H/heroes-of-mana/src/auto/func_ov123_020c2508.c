/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u8 pad[0xC];
    u8 on;
    u8 p1[0x1F];
    u16 h2c_dummy;
} Dummy;
typedef struct {
    u8 pad[4];
    u8 mac[6];
    u8 name[0x20];
} Pad_;
typedef struct {
    u8 pad0[0xC];
    u8 on;
    u8 pad1[0x1F];
    u16 f2c;
    u8 pad2[0xE];
    u16 h3c;
} Peer;
typedef struct {
    u8 pad[0xE];
    u16 n;
    Peer *objs[1];
} Top;
typedef struct {
    u8 kind;
    u8 len;
    u8 p6[2];
    u8 *ptr;
} Tag;
typedef struct {
    u8 cnt;
    u8 p[3];
    Tag tags[16];
} TagList;
extern u8 *data_ov123_020e46cc;
extern u8 data_ov123_020d8298[];
extern u8 data_ov123_020d8294[];
extern void DC_InvalidateRange(void *, s32);
extern s32 func_020213f0(void *, void *, s32);
extern void MI_CpuCopy8(void *, void *, s32);
extern void func_02019158(void *, void *);

void func_ov123_020c2508(Top *t) {
    u8 *base = data_ov123_020e46cc;
    u8 *list;
    s32 i;
    list = base + 0x1300;
    DC_InvalidateRange(base + 0xF00, 0x400);
    for (i = 0; i < t->n; i++) {
        Peer *o = t->objs[i];
        u8 *e;
        s32 j;
        if (o->on != 0 && o->h3c == 0) {
            u8 *p;
            j = 0;
            p = list;
            for (; j < 20; p += 0x2a, j++) {
                if (func_020213f0((u8 *) o + 4, p + 0x20, 6) == 0) {
                    break;
                }
            }
            if (j == 20) {
                j = 0;
                p = list;
                for (; j < 20; p += 0x2a, j++) {
                    if (func_020213f0(p + 0x20, data_ov123_020d8298, 6) == 0) {
                        break;
                    }
                }
                if (j == 20) {
                    return;
                }
            }
            e = list + j * 0x2a;
            MI_CpuCopy8((u8 *) o + 4, e + 0x20, 6);
            MI_CpuCopy8((u8 *) o + 0xC, e, 0x20);
            *(u16 *) (e + 0x26) = ((u16 *) t)[0x28 + i];
            if ((o->f2c & 0x10) == 0) {
                e[0x28] = 0;
            } else {
                TagList L;
                s32 k, n;
                e[0x28] = 1;
                func_02019158(&L, o);
                n = L.cnt;
                for (k = 0; k < n; k++) {
                    if (L.tags[k].kind == 0x30) {
                        e[0x28] = 2;
                        break;
                    }
                    if (L.tags[k].kind == 0xDD && L.tags[k].len >= 4) {
                        if (func_020213f0(L.tags[k].ptr, data_ov123_020d8294, 4) == 0) {
                            e[0x28] = 2;
                            break;
                        }
                    }
                }
            }
        }
    }
}
