/* compiler: 2.0/sp1p5 -flag no-opt_strength_reduction -profile */
#include "m2c.h"

typedef struct {
    s16 vram;
    u16 used : 1;
    u16 rest : 15;
    u8 unk_4[0x14];
} WIcon;

typedef struct {
    u8 unk_0[0x476];
    WIcon icon[4];
} WCtl;

typedef struct {
    u8 unk_0[0x15C];
    u32 *vram;
    u8 unk_160[0x4B0 - 0x160];
} WUnit;

extern WCtl *data_ov000_0204d468;
extern WUnit *data_ov000_0204d46c;
extern u8 data_ov003_020a1e40[];
s16 SearchCanUseVramNo(s32 kind, u16 n);
void func_02010e68(const void *src, void *dst, u32 size);

void SetWirelessIconBit(s32 n) {
    s16 vno;
    u16 i;
    s32 j;
    s32 v;
    s32 k;
    s32 off;

    if (data_ov000_0204d468->icon[n].used == 0) {
        data_ov000_0204d468->icon[n].used = 1;
        vno                               = SearchCanUseVramNo(5, n);
        for (i = 0; i < 5; i++) {
            v = vno + i;
            ((u8 *) data_ov000_0204d46c + n * 0x4B0)[v / 8 + 0x580] |= 1 << (v & 7);
        }
        data_ov000_0204d468->icon[n].vram = vno;
        for (j = 0, k = vno << 5, off = 0; j < 5; j++, k += 0x20, off += 0x80) {
            func_02010e68(&data_ov003_020a1e40[off], &data_ov000_0204d46c[n].vram[k], 0x80);
        }
    }
}
