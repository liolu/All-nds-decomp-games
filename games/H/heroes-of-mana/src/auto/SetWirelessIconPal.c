/* compiler: 2.0/sp1p5 -flag no-opt_common_subs -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    u16 b0 : 1;
    u16 used : 1;
    u16 rest : 14;
} Flags;

extern DisplayWork *gDisplay;
extern u8 data_ov003_020a5f64[];

s32 SearchCanUseObjPalNo(s32 a, u16 b);
void MIi_CpuCopy16(const void *src, void *dst, u32 size);

void SetWirelessIconPal(s32 i) {
    s32 pal;
    s32 off;
    u8 *fl;
    s32 o18;
    fl  = (u8 *) gBattle + 0x478;
    o18 = i * 0x18;
    if (((Flags *) (fl + o18))->used == 0) {
        ((Flags *) (fl + o18))->used                = 1;
        pal                                         = SearchCanUseObjPalNo(1, (u16) i);
        gBattle->wirelessIcons_arr[i].paletteNo_s16 = pal;
        off                                         = i * 0x4b0;
        *(u16 *) (off + (s32) gDisplay + 0x602) |= 1 << pal;
        if (((DisplayWork *) ((u8 *) gDisplay + off))->vram == 1) {
            MIi_CpuCopy16(data_ov003_020a5f64, ((DisplayWork *) ((u8 *) gDisplay + off))->objPalette + pal * 32, 0x20);
        } else {
            MIi_CpuCopy16(data_ov003_020a5f64, (u8 *) gDisplay + 0x368 + off + pal * 32, 0x20);
        }
    }
}
