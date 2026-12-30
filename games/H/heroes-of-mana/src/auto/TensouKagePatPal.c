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

    *(void **) ((u8 *) &gKageTextures[0].buf + idx * 0x110) = OS_AllocFromHeap(0, -1, gKageTextures[idx].size + 0xC);
    ReadAnaFileOfsSize(*(s32 *) (gKageTextures[idx].pat + 4) +
                           (*(u32 *) (*(u8 **) (gKageTextures[idx].pat + 0xC) + gKageTextures[idx].oc * 4 + 4) & 0xFFFFFF),
                       gKageTextures[idx].buf, gKageTextures[idx].size + 0xC);
    pal = gKageTextures[idx].palno2 = SearchTexPalMap(*(u32 *) (gKageTextures[idx].pal + 8) >> 5);

    gKageTextures[idx].palno = pal;
    gKageTextures[idx].area  = GetTexArea(gKageTextures[idx].size);
    GX_BeginLoadTex();
    p9                     = gKageTextures[idx].buf;
    gKageTextures[idx].w   = *(u16 *) p9;
    gKageTextures[idx].h   = *(u16 *) (p9 + 2);
    gKageTextures[idx].h88 = *(u16 *) (p9 + 4);
    gKageTextures[idx].h8a = *(u16 *) (p9 + 6);
    gKageTextures[idx].h8c = *(u16 *) (p9 + 8);
    gKageTextures[idx].h8e = *(u16 *) (p9 + 0xA);
    DC_FlushAll();
    area = gKageTextures[idx].w * gKageTextures[idx].h;
    GX_LoadTex(p9 + 0xC, gKageTextures[idx].area, (s32) (area + (area >> 31)) >> 1);
    if (gKageTextures[idx].buf != 0) {
        OS_FreeToHeap(0, -1, gKageTextures[idx].buf);
        gKageTextures[idx].buf = 0;
    }
    GX_EndLoadTex();
    SetTexPaletteData(*(s32 *) (gKageTextures[idx].pal + 4), gKageTextures[idx].palno, *(s32 *) (gKageTextures[idx].pal + 8),
                      0);
}
