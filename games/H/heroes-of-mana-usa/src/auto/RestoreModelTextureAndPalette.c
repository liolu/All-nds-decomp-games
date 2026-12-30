/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct AnaReq {
    s32 mode;
    s32 pal;
    s32 attr;
} AnaReq;

typedef struct CurrentModel {
    u32 unk_0;
    ModelTexInfo *info;
} CurrentModel;

void *ReadAnaFile(s32, AnaReq *, s32 *);
void VBlankIntrWaitInGame(void);
void DC_FlushAll(void);
void GX_BeginLoadTex(void);
void GX_LoadTex(const void *, u32, u32);
void GX_EndLoadTex(void);
void GX_BeginLoadTexPltt(void);
void GX_LoadTexPltt(const void *, u32, u32);
void GX_EndLoadTexPltt(void);
void OS_FreeToHeap(u32, s32, void *);

extern CurrentModel gCurModel;

void RestoreModelTextureAndPalette(void) {
    s32 size;
    AnaReq request;
    ModelType *model;
    void *data;

    model = gBattle->modelTypes;
    if (model == NULL) {
        return;
    }
    do {
        gCurModel.info = model->info;
        switch (model->type) {
            case 1:
                request.mode = 2;
                break;
            case 0:
            default:
                request.mode = 1;
                break;
        }
        if (gCurModel.info->texOffset != 0) {
            request.pal  = 0;
            request.attr = model->attr;
            data         = ReadAnaFile(3, &request, &size);
            VBlankIntrWaitInGame();
            DC_FlushAll();
            GX_BeginLoadTex();
            GX_LoadTex(data, model->texAddr, size);
            GX_EndLoadTex();
            if (data != NULL) {
                OS_FreeToHeap(0, -1, data);
            }
        }
        if (gCurModel.info->paletteOffset != 0) {
            request.pal  = 1;
            request.attr = model->attr;
            data         = ReadAnaFile(3, &request, &size);
            VBlankIntrWaitInGame();
            DC_FlushAll();
            GX_BeginLoadTexPltt();
            GX_LoadTexPltt(data, *gCurModel.info->paletteAddr, size);
            GX_EndLoadTexPltt();
            if (data != NULL) {
                OS_FreeToHeap(0, -1, data);
            }
        }
        model = model->next;
    } while (model != NULL);
}
