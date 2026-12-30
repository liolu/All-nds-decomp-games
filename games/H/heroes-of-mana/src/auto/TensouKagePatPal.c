/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
#include "ov003.h"

extern void DC_FlushAll(void);
extern void GX_BeginLoadTex(void);
extern void GX_EndLoadTex(void);
extern void GX_LoadTex(void *, s32, s32);
extern s32 GetTexArea(s32);
extern void OS_FreeToHeap(s32, s32, void *);
extern void ReadAnaFileOfsSize(s32, void *, s32);
extern s32 SearchTexPalMap(u32);
extern void SetTexPaletteData(s32, s32, s32, s32);
extern void *OS_AllocFromHeap(s32, s32, s32);

void TensouKagePatPal(s32 idx) {
    s32 pal;
    u8 *p9;
    u32 area;

    *(void **) ((u8 *) &data_ov003_020b08b0[0].buf + idx * 0x110) =
        OS_AllocFromHeap(0, -1, data_ov003_020b08b0[idx].size + 0xC);
    ReadAnaFileOfsSize(
        *(s32 *) (data_ov003_020b08b0[idx].pat + 4) +
            (*(u32 *) (*(u8 **) (data_ov003_020b08b0[idx].pat + 0xC) + data_ov003_020b08b0[idx].oc * 4 + 4) & 0xFFFFFF),
        data_ov003_020b08b0[idx].buf, data_ov003_020b08b0[idx].size + 0xC);
    pal = data_ov003_020b08b0[idx].palno2 = SearchTexPalMap(*(u32 *) (data_ov003_020b08b0[idx].pal + 8) >> 5);

    data_ov003_020b08b0[idx].palno = pal;
    data_ov003_020b08b0[idx].area  = GetTexArea(data_ov003_020b08b0[idx].size);
    GX_BeginLoadTex();
    p9                           = data_ov003_020b08b0[idx].buf;
    data_ov003_020b08b0[idx].w   = *(u16 *) p9;
    data_ov003_020b08b0[idx].h   = *(u16 *) (p9 + 2);
    data_ov003_020b08b0[idx].h88 = *(u16 *) (p9 + 4);
    data_ov003_020b08b0[idx].h8a = *(u16 *) (p9 + 6);
    data_ov003_020b08b0[idx].h8c = *(u16 *) (p9 + 8);
    data_ov003_020b08b0[idx].h8e = *(u16 *) (p9 + 0xA);
    DC_FlushAll();
    area = data_ov003_020b08b0[idx].w * data_ov003_020b08b0[idx].h;
    GX_LoadTex(p9 + 0xC, data_ov003_020b08b0[idx].area, (s32) (area + (area >> 31)) >> 1);
    if (data_ov003_020b08b0[idx].buf != 0) {
        OS_FreeToHeap(0, -1, data_ov003_020b08b0[idx].buf);
        data_ov003_020b08b0[idx].buf = 0;
    }
    GX_EndLoadTex();
    SetTexPaletteData(*(s32 *) (data_ov003_020b08b0[idx].pal + 4), data_ov003_020b08b0[idx].palno,
                      *(s32 *) (data_ov003_020b08b0[idx].pal + 8), 0);
}
