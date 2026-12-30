/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    u8 pad0[0x158];
    u32 useVram : 1;
    u32 unk_158_1 : 31;
    u8 pad15c[4];
    u8 *vramPalette;
    u8 pad164[0x204];
    u8 palette[0x298];
    u16 unk_600;
    u16 usedMask;
} ScreenPaletteWork;

extern DisplayWork *gDisplay;
void *OS_AllocFromHeap(s32, s32, s32);
void MIi_CpuClear16(s32, void *, s32);
void *ReadAnaFile(s32, void *, s32 *);
void OS_FreeToHeap(s32, s32, void *);
s32 SearchCanUseObjPalNo(s32, s32);
void MIi_CpuCopy16(void *, void *, s32);

ObjectGfx *LoadNclNceNcg2Table(void **fileReq, void *fileNo, s32 archiveNo, u32 screenMask) {
    ObjectGfx *gfx;
    s32 size;
    s32 paletteNo;
    s32 reqNo;
    u16 j;
    s32 i;
    s32 screenOfs;
    gfx = OS_AllocFromHeap(0, -1, 0x10);
    MIi_CpuClear16(0, gfx, 0x10);
    gfx->next         = (void *) gBattle->objectGfx;
    gfx->objData      = ReadAnaFile(archiveNo, fileReq, &size);
    reqNo             = archiveNo - 2;
    fileReq[reqNo]    = fileNo;
    gfx->paletteData  = ReadAnaFile(archiveNo, fileReq, &size);
    gfx->paletteCount = size / 32;
    if (gfx->objData == NULL || gfx->paletteData == NULL) {
        if (gfx->objData != NULL) {
            OS_FreeToHeap(0, -1, gfx->objData);
            gfx->objData = NULL;
        }
        if (gfx->paletteData != NULL) {
            OS_FreeToHeap(0, -1, gfx->paletteData);
            gfx->paletteData = NULL;
        }
        if (gfx != NULL) {
            OS_FreeToHeap(0, -1, gfx);
        }
        return NULL;
    }
    gfx->paletteNos[0] = 0x1F;
    gfx->paletteNos[1] = 0x1F;
    i                  = 0;
    screenOfs          = i;
    for (; i < 2; i++, screenOfs += 0x4B0) {
        if (screenMask & (1 << i)) {
            paletteNo = SearchCanUseObjPalNo(gfx->paletteCount, (u16) i);
            for (j = 0; j < gfx->paletteCount; j++) {
                {
                    u8 *screen = (u8 *) (screenOfs + (s32) ((u8 *) gDisplay));
                    *(u16 *) (screen + 0x602) |= 1 << (paletteNo + j);
                }
            }
            gfx->paletteNos[i] = paletteNo;
            if (((ScreenPaletteWork *) (((u8 *) gDisplay) + screenOfs))->useVram == 1) {
                MIi_CpuCopy16(gfx->paletteData,
                              ((ScreenPaletteWork *) (((u8 *) gDisplay) + screenOfs))->vramPalette + paletteNo * 32,
                              gfx->paletteCount * 32);
                MIi_CpuCopy16(gfx->paletteData, ((u8 *) gDisplay) + 0x368 + screenOfs + paletteNo * 32,
                              gfx->paletteCount * 32);
            } else {
                MIi_CpuCopy16(gfx->paletteData, ((u8 *) gDisplay) + 0x368 + screenOfs + paletteNo * 32,
                              gfx->paletteCount * 32);
            }
        }
    }
    gBattle->objectGfx = gfx;
    return gfx;
}
