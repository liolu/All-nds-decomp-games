/* compiler: 2.0/sp1p5 -profile -flag no-opt_propagation */
#include "game_state.h"
#include "m2c.h"
#include "ov109_state.h"

typedef struct {
    void *charData;
    void *paletteData;
    u32 flags;
    void *next;
} IconData;

typedef struct {
    s32 group;
    s32 kind;
    s32 fileNo;
    s32 unk_C;
} SkanaRequest;

typedef struct {
    u8 unk_0[0xC];
    u32 flags;
} IconView;

typedef struct {
    u8 unk_0[0x600];
    u16 unk_600;
    u16 usedPalettes;
} ScreenPalettes;

extern DisplayWork *gDisplay;

void *OS_AllocFromHeap(s32, s32, s32);
void MIi_CpuClear16(s32, void *, s32);
void *ReadAnaFile(s32, void *, s32 *);
void OS_FreeToHeap(s32, s32, void *);
s32 SearchCanUseObjPalNo(s32, s32);
void MIi_CpuCopy16(void *, void *, s32);
void UpDownColor(void *, void *, s32);
void DC_FlushAll(void);
void GX_LoadOBJPltt(void *, s32, s32);
void GXS_LoadOBJPltt(void *, s32, s32);
IconView *SetStatusIcon(s32, s32, s32, s32, s32, s32, s32, void *, void *, s32);

IconView *SetUpUnitSymbolInShip(s32 comNo, s32 x, s32 y, s32 screen, s32 unitId, s32 darken, s32 amount) {
    s32 paletteNo;
    IconData *data;
    s32 offset;
    SkanaRequest request;
    s32 size;
    IconView *icon;
    u16 hh;
    s32 isDarkened;
    ScreenPalettes *screenPalettes;

    data = OS_AllocFromHeap(0, -1, 0x10);
    MIi_CpuClear16(0, data, 0x10);
    data->flags &= ~1;
    data->next     = *(void **) (((u8 *) gBattle) + 0x4D4);
    request.group  = 6;
    request.kind   = 1;
    request.fileNo = 0;
    request.unk_C  = gGameData->unitParams[unitId].pad_14[0];
    data->charData = ReadAnaFile(4, &request, &size);
    if (gBattle->isMultiplayer && gBattle->isChild) {
        request.fileNo = 2;
    } else {
        request.fileNo = 1;
    }
    data->paletteData = ReadAnaFile(4, &request, &size);
    if (data->charData == NULL || data->paletteData == NULL) {
        if (data->charData != NULL) {
            OS_FreeToHeap(0, -1, data->charData);
            data->charData = NULL;
        }
        if (data->paletteData != NULL) {
            OS_FreeToHeap(0, -1, data->paletteData);
            data->paletteData = NULL;
        }
        if (data != NULL) {
            OS_FreeToHeap(0, -1, data);
        }
        return NULL;
    }
    paletteNo      = SearchCanUseObjPalNo(1, (u16) screen);
    offset         = screen * 0x4B0;
    screenPalettes = (ScreenPalettes *) (offset + (s32) ((u8 *) gDisplay));
    isDarkened     = darken;
    screenPalettes->usedPalettes |= 1 << paletteNo;
    if (isDarkened != 0) {
        UpDownColor(data->paletteData, data->paletteData, amount);
    }
    DC_FlushAll();
    if (screen == 0) {
        GX_LoadOBJPltt(data->paletteData, paletteNo * 32, 0x20);
    } else {
        GXS_LoadOBJPltt(data->paletteData, paletteNo * 32, 0x20);
    }
    MIi_CpuCopy16(data->paletteData, ((u8 *) gDisplay) + 0x368 + offset + (paletteNo << 5), 0x20);
    icon = SetStatusIcon(comNo, 0, x, y, paletteNo, 0, 0, &gShipScreen->icons, data->charData, screen);
    icon->flags &= ~0x200000;
    *(IconData **) (((u8 *) gBattle) + 0x4D4) = data;
    return icon;
}
