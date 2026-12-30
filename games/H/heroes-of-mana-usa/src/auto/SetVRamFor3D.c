/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    s32 mode;
    s32 isPalette;
    s32 fileNo;
} FileRequest;

extern ModelDrawState gCurModel;

s32 DC_FlushAll(void);
s32 GX_BeginLoadTex(void);
s32 GX_BeginLoadTexPltt(void);
s32 GX_EndLoadTex(void);
s32 GX_EndLoadTexPltt(void);
s32 GX_LoadTex(void *, s32, s32);
s32 GX_LoadTexPltt(void *, s32, s32);
s32 GetTexArea(s32);
s32 OS_FreeToHeap(s32, s32, void *);
void *ReadAnaFile(s32, FileRequest *, s32 *);
s32 SearchTexPalMap(s32);
s32 VBlankIntrWaitInGame(void);

typedef struct {
    u32 type : 2;
    u32 fileNo : 10;
    u32 rest : 20;
    s32 texSize;
    s32 texArea;
    s32 palette;
    s32 paletteCount;
    DrawModelData *data;
} ModelTextureSlot;

void SetVRamFor3D(ModelTextureSlot *slot) {
    s32 size;
    FileRequest request;
    void *texData;
    u32 type;
    gCurModel.data = slot->data;
    type           = slot->type;
    switch (type) {
        case 1:
            request.mode = 2;
            break;
        case 0:
        default:
            request.mode = 1;
            break;
    }
    if (gCurModel.data->hasTex != 0) {
        request.isPalette = 0;
        request.fileNo    = slot->fileNo;
        texData           = ReadAnaFile(3, &request, &size);
        VBlankIntrWaitInGame();
        DC_FlushAll();
        GX_BeginLoadTex();
        slot->texSize = size;
        slot->texArea = GetTexArea(size);
        GX_LoadTex(texData, slot->texArea, size);
        GX_EndLoadTex();
        if (texData != 0) {
            OS_FreeToHeap(0, -1, texData);
        }
        gCurModel.data->texHeader->texArea = slot->texArea;
    }
    if (gCurModel.data->hasPal != 0) {
        request.isPalette = 1;
        request.fileNo    = slot->fileNo;
        texData           = ReadAnaFile(3, &request, &size);
        VBlankIntrWaitInGame();
        DC_FlushAll();
        GX_BeginLoadTexPltt();
        *gCurModel.data->palettePtr = (s32 *) SearchTexPalMap((size + 0x1f) / 32);
        slot->palette               = *gCurModel.data->palettePtr;
        slot->paletteCount          = (size + 0x1f) / 32;
        GX_LoadTexPltt(texData, (s32) *gCurModel.data->palettePtr, size);
        GX_EndLoadTexPltt();
        if (texData != 0) {
            OS_FreeToHeap(0, -1, texData);
        }
    }
}
