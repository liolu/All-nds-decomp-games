/* compiler: 2.0/sp1p5 -flag no-opt_common_subs -profile */
#include "m2c.h"

typedef struct {
    s16 pal;
    u16 pad;
    u16 b0 : 1;
    u16 used : 1;
    u16 rest : 14;
    u8 pad2[0x12];
} IconEnt;

typedef struct {
    u16 b0 : 1;
    u16 used : 1;
    u16 rest : 14;
} Flags;

typedef struct {
    u8 pad[0x474];
    IconEnt e[1];
} IconWork;

typedef struct {
    u8 pad[0x158];
    u32 vram : 1;
    u32 rest : 31;
    u32 pad2;
    u8 *ptr;
    u8 pad3[0x368 - 0x164];
    u8 buf[0x4b0 - 0x368];
} PalWork;

extern IconWork *data_ov000_02051548;
extern PalWork *data_ov000_0205154c;
extern u8 data_ov003_020a5f64[];

s32 SearchCanUseObjPalNo(s32 a, u16 b);
void MIi_CpuCopy16(const void *src, void *dst, u32 size);

void SetWirelessIconPal(s32 i) {
    s32 pal;
    s32 off;
    u8 *fl;
    s32 o18;
    fl  = (u8 *) data_ov000_02051548 + 0x478;
    o18 = i * 0x18;
    if (((Flags *) (fl + o18))->used == 0) {
        ((Flags *) (fl + o18))->used  = 1;
        pal                           = SearchCanUseObjPalNo(1, (u16) i);
        data_ov000_02051548->e[i].pal = pal;
        off                           = i * 0x4b0;
        *(u16 *) (off + (s32) data_ov000_0205154c + 0x602) |= 1 << pal;
        if (((PalWork *) ((u8 *) data_ov000_0205154c + off))->vram == 1) {
            MIi_CpuCopy16(data_ov003_020a5f64, ((PalWork *) ((u8 *) data_ov000_0205154c + off))->ptr + pal * 32, 0x20);
        } else {
            MIi_CpuCopy16(data_ov003_020a5f64, (u8 *) data_ov000_0205154c + 0x368 + off + pal * 32, 0x20);
        }
    }
}
