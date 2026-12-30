/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "hwregs.h"
#include "m2c.h"

typedef struct FileRequest {
    s32 group;
    s32 sub;
    s32 fileNo;
    s32 unk_C;
} FileRequest;
extern DisplayWork *gDisplay;
void *ReadFileAndUncomp(s32, FileRequest *, u32 *);
void DC_FlushAll(void);
void GXS_BeginLoadBGExtPltt(void);
void GXS_LoadBGExtPltt(const void *, u32, u32);
void GXS_EndLoadBGExtPltt(void);
void OS_FreeToHeap(u32, s32, void *);
void MIi_CpuCopy16(void *, void *, s32);

void PutOnePlanePicUPlcd(s32 pictureNo) {
    u32 paletteSize;
    u32 imageSize;
    FileRequest paletteRequest;
    FileRequest imageRequest;
    void *data;
    gDisplay->subPlaneMask       = 8;
    *(u32 *) REG_DB_DISPCNT_ADDR = (*(u32 *) REG_DB_DISPCNT_ADDR & ~0x1f00) | (gDisplay->subPlaneMask << 8);
    gBattle->subBgVram           = (void *) 0x6210000;
    gBattle->subBgPalette        = (u16 *) HW_DB_BG_PLTT;
    paletteRequest.group         = 12;
    paletteRequest.sub           = 0;
    paletteRequest.fileNo        = pictureNo;
    data                         = ReadFileAndUncomp(3, &paletteRequest, &paletteSize);
    DC_FlushAll();
    GXS_BeginLoadBGExtPltt();
    GXS_LoadBGExtPltt(data, 0x4000, 0x200);
    GXS_LoadBGExtPltt(data, 0x6000, 0x200);
    GXS_EndLoadBGExtPltt();
    if (data != 0) {
        OS_FreeToHeap(0, -1, data);
    }
    *gBattle->subBgPalette = 0;
    imageRequest.group     = 12;
    imageRequest.sub       = 1;
    imageRequest.fileNo    = pictureNo;
    data                   = ReadFileAndUncomp(3, &imageRequest, &imageSize);
    MIi_CpuCopy16(data, gBattle->subBgVram, 0x10000);
    if (data != 0) {
        OS_FreeToHeap(0, -1, data);
    }
}
