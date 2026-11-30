/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u32 f0;
    u8 *base;
    u32 flags;
    s32 col;
    s32 row;
    u8 pad[0x104];
} Rec;

typedef struct {
    u32 v;
    u8 pad[0x114];
} W;

typedef struct {
    u16 v;
    u8 pad[0x116];
} H;

void MIi_CpuCopy16(void *, void *, u32);
void MIi_CpuClear16(s32, void *, u32);
extern Rec data_ov119_020f2028[];
extern W data_ov119_020f202c[];
extern W data_ov119_020f2034[];
extern W data_ov119_020f2038[];
extern u8 data_ov119_020f213c[];

static inline Rec *GetRec(u32 n) {
    return &data_ov119_020f2028[n];
}

s32 func_ov119_020ecd10(s32 arg0) {
    Rec *s = GetRec(arg0);
    s32 i;
    s32 off;
    s32 col;

    if (((s->flags << 0x1A) >> 0x1F) == 0) {
        return 1;
    }
    i   = 0;
    off = 0;
    do {
        MIi_CpuCopy16(s->base + (s->row + 1) * 0x40 + s->col * 2 + off, s->base + s->row * 0x40 + s->col * 2 + off,
                      (0x1F - s->col) * 2);
        i++;
        off += 0x40;
    } while (i < 5);
    MIi_CpuClear16(((s->flags << 0x19) >> 0x1F) != 0 ? 0 : 7,
                   (u8 *) data_ov119_020f202c[arg0].v + 0x140 + (col = data_ov119_020f2034[arg0].v) * 2 +
                       data_ov119_020f2038[arg0].v * 0x40,
                   (0x1E - col) * 2);
    ((H *) (data_ov119_020f213c + 2))[arg0].v--;
    if (((H *) (data_ov119_020f213c + 2))[arg0].v != 0) {
        return 0;
    }
    s->flags &= ~0x20;
    return 1;
}
