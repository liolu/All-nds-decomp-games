/* compiler: 2.0/sp1p5 -profile -flag no-opt_propagation */
/* near start: 5 diffs with profile "2.0/sp1p5 -profile" */
#include "m2c.h"

typedef struct {
    void *w0;
    void *w4;
    u32 f0 : 1;
    u32 r8 : 31;
    void *wc;
} R;

typedef struct {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
} Info;

typedef struct {
    u8 pad[0x10];
    u32 q0 : 28;
    u32 fb : 1;
    u32 fa : 1;
    u32 q4 : 2;
} GA;

typedef struct {
    u8 pad[0x158];
    u32 f : 1;
    u32 rr : 31;
    u32 pc;
    u8 *p160;
    u8 pad2[0x4b0 - 0x168];
} Q;

typedef struct {
    u8 pad[4];
    u8 *rows;
} GB;

typedef struct {
    u8 pad[0xc];
    u32 w;
    u8 pad2[0x2e];
    u8 b3e;
} Icon;

typedef struct {
    u8 pad[0x4d4];
    void *p4d4;
} GA2;

void *OS_AllocFromHeap(u32, s32, s32);
void MIi_CpuClear16(s16, void *, s32);
void *ReadAnaFile(s32, Info *, s32 *);
void OS_FreeToHeap(u32, s32, void *);
s32 SearchCanUseObjPalNo(s32, u32);
void UpDownColor(void *, void *, s32);
void MIi_CpuCopy16(void *, void *, s32);
Icon *SetStatusIcon(s32, s32, s32, s32, s32, s32, s32, void *, void *, s32);

extern GA2 *data_ov000_0204d468;
extern GB *data_02038538;
extern u8 *data_ov000_0204d46c;

Icon *SetUpUnitSymbol(s32 a0, s32 a1, s32 a2, u32 a3, s32 idx, s32 flag, s32 arg) {
    s32 pal;
    R *r;
    Info info;
    s32 out;
    s32 off;
    Icon *p;
    u16 *hp;
    s32 fl;

    r = OS_AllocFromHeap(0, -1, 0x10);
    MIi_CpuClear16(0, r, 0x10);
    r->f0  = 0;
    r->wc  = data_ov000_0204d468->p4d4;
    info.a = 6;
    info.b = 1;
    info.c = 0;
    info.d = data_02038538->rows[idx * 0x20 + 0x14];
    r->w0  = ReadAnaFile(4, &info, &out);
    if (((GA *) data_ov000_0204d468)->fa != 0 && ((GA *) data_ov000_0204d468)->fb != 0) {
        info.c = 2;
    } else {
        info.c = 1;
    }
    r->w4 = ReadAnaFile(4, &info, &out);
    if (r->w0 == 0 || r->w4 == 0) {
        if (r->w0 != 0) {
            OS_FreeToHeap(0, -1, r->w0);
            r->w0 = 0;
        }
        if (r->w4 != 0) {
            OS_FreeToHeap(0, -1, r->w4);
            r->w4 = 0;
        }
        if (r != 0) {
            OS_FreeToHeap(0, -1, r);
        }
        return 0;
    }
    pal = SearchCanUseObjPalNo(1, (u16) a3);
    off = a3 * 0x4b0;
    hp  = (u16 *) (off + (s32) data_ov000_0204d46c + 0x602);
    fl  = flag;
    *hp |= 1 << pal;
    if (fl != 0) {
        UpDownColor(r->w4, r->w4, arg);
    }
    if (((Q *) (data_ov000_0204d46c + a3 * 0x4b0))->f == 1) {
        MIi_CpuCopy16(r->w4, ((Q *) (data_ov000_0204d46c + (s32) a3 * 0x4b0))->p160 + pal * 0x20, 0x20);
        MIi_CpuCopy16(r->w4, data_ov000_0204d46c + 0x368 + (s32) a3 * 0x4b0 + pal * 0x20, 0x20);
    } else {
        MIi_CpuCopy16(r->w4, data_ov000_0204d46c + 0x368 + a3 * 0x4b0 + pal * 0x20, 0x20);
    }
    p = SetStatusIcon(a0, 0, a1, a2, pal, 0, 0, (u8 *) data_ov000_0204d468 + 0x78c, r->w0, a3);
    p->w |= 0x1000000;
    p->b3e |= 0x80;
    p->w &= ~0x200000;
    data_ov000_0204d468->p4d4 = r;
    return p;
}
