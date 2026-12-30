/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "hwregs.h"
#include "m2c.h"

typedef struct {
    u32 flag : 1;
    u32 rest : 31;
} Flag158;

typedef struct {
    u8 pad0[0x158];
    Flag158 f158;
    u8 *p15c;
    u8 *p160;
    u8 pad164[0x368 - 0x164];
} NikoB;

extern DisplayWork *gDisplay;

void ResetObjPalMapX(s32, s32, s32);
s32 SearchCanUseObjPalNo(s32, s32);
void *getIconObjPalData(s32 *, s32);
void MIi_CpuCopy16(void *, void *, s32);
void OS_FreeToHeap(u32, s32, void *);
void G2x_SetBlendBrightnessExt_(void *, s32, s32, s32, s32, s32);
void *getIconObjAnimeData(s32);

void SetUpNikoChanIcon(void) {
    s32 sz;
    u8 *data;
    s32 zero;

    if (gBattle->nikoIconPalette != 0) {
        ResetObjPalMapX(gBattle->nikoIconPalette, 1, 0);
        gBattle->nikoIconPalette = 0;
    }
    gBattle->nikoIconPalette = SearchCanUseObjPalNo(1, 0);
    *(u16 *) (((u8 *) gDisplay) + 0x602) |= 1 << gBattle->nikoIconPalette;
    data = getIconObjPalData(&sz, 2);
    if (((NikoB *) ((u8 *) gDisplay))->f158.flag == 1) {
        MIi_CpuCopy16(data, ((NikoB *) ((u8 *) gDisplay))->p160 + (gBattle->nikoIconPalette << 5), 0x20);
        MIi_CpuCopy16(data, ((u8 *) gDisplay) + 0x368 + (gBattle->nikoIconPalette << 5), 0x20);
    } else {
        MIi_CpuCopy16(data, ((u8 *) gDisplay) + 0x368 + (gBattle->nikoIconPalette << 5), 0x20);
    }
    if (data != 0) {
        OS_FreeToHeap(0, -1, data);
    }
    zero = 0;
    G2x_SetBlendBrightnessExt_((void *) REG_BLDCNT_ADDR, 0x10, 0xF, 0x10, zero, zero);
    if (gBattle->nikoIconGfx != 0) {
        OS_FreeToHeap(0, -1, gBattle->nikoIconGfx);
        gBattle->nikoIconGfx = (void *) zero;
    }
    gBattle->nikoIconGfx = getIconObjAnimeData(2);
}
