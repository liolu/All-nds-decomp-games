/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    s32 m[4][3];
} Mtx43;

typedef struct {
    u8 pad[0x34];
    void *mtx;
} G0;

typedef struct {
    u8 pad[0xa];
    u16 n;
    u8 pad2[0xc];
    void *poly;
} G1;

extern G0 *data_ov003_020aea80;
extern G1 *data_ov003_020aea84;
extern void mtx_Scale(Mtx43 *, s32, s32, s32);
extern void MIi_CpuCopy16(const void *, void *, u32);
extern void CalcModelMatrix(s32, Mtx43, Mtx43);
extern void MakePolygon(void *, u16, void *);

void CutAndMakePolygon(void *a, Mtx43 *p) {
    Mtx43 m;

    mtx_Scale(&m, 0x1000, 0x1000, 0x1000);
    MIi_CpuCopy16(&m, data_ov003_020aea80->mtx, 0x30);
    CalcModelMatrix(0, *p, m);
    MakePolygon(data_ov003_020aea84->poly, data_ov003_020aea84->n, a);
}
