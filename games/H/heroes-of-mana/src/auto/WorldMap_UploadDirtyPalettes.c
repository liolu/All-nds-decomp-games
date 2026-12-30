#include "hwregs.h"
#include "m2c.h"
#include "ov111_state.h"

void GX_BeginLoadTexPltt(void);
void GX_EndLoadTexPltt(void);
void GX_LoadTexPltt(void *, s32, s32);
void MIi_CpuCopyFast(void *, s32, s32);
extern WorldMapPaletteSlot *sWorldMapPalettes;

void WorldMap_UploadDirtyPalettes(void) {
    s32 i;
    s32 o1;
    s32 o2;

    i  = 0;
    o1 = 0;
    o2 = 0;
    do {
        GX_BeginLoadTexPltt();
        if (GET_BITS(*(s32 *) ((u8 *) sWorldMapPalettes + o1 + 0x1444), 0, 1) != 0) {
            GX_LoadTexPltt((u8 *) sWorldMapPalettes + 0x1240 + o1, o2, 0x200);
            *(u32 *) ((u8 *) sWorldMapPalettes + 0x1444 + o1) &= ~1;
        }
        GX_EndLoadTexPltt();
        i += 1;
        o1 += 0x410;
        o2 += 0x200;
    } while (i < 5);
    if (sWorldMapPalettes[0].dirty) {
        MIi_CpuCopyFast(sWorldMapPalettes[0].srcColors, HW_OBJ_PLTT, 0x200);
        sWorldMapPalettes[0].dirty = 0;
    }
    if (sWorldMapPalettes[1].dirty) {
        MIi_CpuCopyFast(sWorldMapPalettes[1].srcColors, HW_DB_OBJ_PLTT, 0x200);
        sWorldMapPalettes[1].dirty = 0;
    }
    if (sWorldMapPalettes[2].dirty) {
        MIi_CpuCopyFast(sWorldMapPalettes[2].srcColors, 0x05000000, 0x200);
        sWorldMapPalettes[2].dirty = 0;
    }
    if (sWorldMapPalettes[3].dirty) {
        MIi_CpuCopyFast(sWorldMapPalettes[3].srcColors, HW_DB_BG_PLTT, 0x200);
        sWorldMapPalettes[3].dirty = 0;
    }
}
