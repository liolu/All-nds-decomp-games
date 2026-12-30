/* compiler: 2.0/sp1p5 -flag no-opt_strength_reduction -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    u8 unk_0[0x15C];
    u32 *vram;
    u8 unk_160[0x4B0 - 0x160];
} WUnit;

extern DisplayWork *gDisplay;
extern u8 data_ov003_020a1e40[];
s16 SearchCanUseVramNo(s32 kind, u16 n);
void MIi_CpuCopy16(const void *src, void *dst, u32 size);

void SetWirelessIconBit(s32 n) {
    s16 vno;
    u16 i;
    s32 j;
    s32 v;
    s32 k;
    s32 off;

    if (gBattle->wirelessIconVram_arr[n].used == 0) {
        gBattle->wirelessIconVram_arr[n].used = 1;
        vno                                   = SearchCanUseVramNo(5, n);
        for (i = 0; i < 5; i++) {
            v = vno + i;
            ((u8 *) ((WUnit *) gDisplay) + n * 0x4B0)[v / 8 + 0x580] |= 1 << (v & 7);
        }
        gBattle->wirelessIconVram_arr[n].vram = vno;
        for (j = 0, k = vno << 5, off = 0; j < 5; j++, k += 0x20, off += 0x80) {
            MIi_CpuCopy16(&data_ov003_020a1e40[off], &((WUnit *) gDisplay)[n].vram[k], 0x80);
        }
    }
}
