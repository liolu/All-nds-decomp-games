/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    s32 m[4][3];
} Mtx43;

extern ModelObj *gCurModel;
extern ModelData *gCurModelData;
extern void mtx_Scale(Mtx43 *, s32, s32, s32);
extern void MIi_CpuCopy16(const void *, void *, u32);
extern void CalcModelMatrix(s32, Mtx43, Mtx43);
extern void MakePolygon(void *, u16, void *);

void CutAndMakePolygon(void *a, Mtx43 *p) {
    Mtx43 m;

    mtx_Scale(&m, 0x1000, 0x1000, 0x1000);
    MIi_CpuCopy16(&m, ((void *) gCurModel->matrices), 0x30);
    CalcModelMatrix(0, *p, m);
    MakePolygon(((void *) gCurModelData->models), gCurModelData->unk_A, a);
}
