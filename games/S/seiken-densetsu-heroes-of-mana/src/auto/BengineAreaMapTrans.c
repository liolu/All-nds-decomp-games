/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "hwregs.h"
#include "m2c.h"
typedef struct FileRequest {
    int a, b, c, d;
} FileRequest;
extern DisplayWork *gDisplay;
extern void *ReadFileAndUncomp(int, FileRequest *, int *);
extern void DC_FlushAll(void);
extern void GXS_BeginLoadBGExtPltt(void);
extern void GXS_LoadBGExtPltt(void *, int, int);
extern void GXS_EndLoadBGExtPltt(void);
extern void OS_FreeToHeap(int, int, void *);
extern void MIi_CpuCopy16(void *, int, int);

void BengineAreaMapTrans(void) {
    int palSize, fileSize;
    FileRequest plttReq, imageReq;
    void *data;
    gDisplay->subPlaneMask       = 0x1c;
    *(u32 *) REG_DB_DISPCNT_ADDR = (*(u32 *) REG_DB_DISPCNT_ADDR & ~0x1f00) | (gDisplay->subPlaneMask << 8);
    gBattle->subBgVram           = 0x06210000;
    gBattle->subBgPalette        = (short *) HW_DB_BG_PLTT;
    plttReq.a                    = 0;
    plttReq.b                    = 0;
    plttReq.c                    = gBattle->mapNo_u16;
    data                         = ReadFileAndUncomp(3, &plttReq, &palSize);
    DC_FlushAll();
    GXS_BeginLoadBGExtPltt();
    GXS_LoadBGExtPltt(data, 0x4000, 0x200);
    GXS_LoadBGExtPltt(data, 0x6000, 0x200);
    GXS_EndLoadBGExtPltt();
    if (data != 0) {
        OS_FreeToHeap(0, -1, data);
    }
    data                   = 0;
    *gBattle->subBgPalette = 0;
    imageReq.b             = 1;
    imageReq.a             = 0;
    imageReq.c             = gBattle->mapNo_u16;
    data                   = ReadFileAndUncomp(3, &imageReq, &fileSize);
    MIi_CpuCopy16(data, gBattle->subBgVram, 0x10000);
    if (data != 0) {
        OS_FreeToHeap(0, -1, data);
    }
}
