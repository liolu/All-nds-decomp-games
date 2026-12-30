/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
typedef struct {
    unsigned active : 1;
    unsigned unk_0_1 : 31;
    unsigned unk_4;
    unsigned unk_8_0 : 29;
    unsigned isShip : 1;
    unsigned unk_8_30 : 2;
} ObjFlags;
extern void DC_FlushAll(void);
extern void GX_BeginLoadTex(void);
extern void GX_EndLoadTex(void);
extern void GX_LoadTex(void *, int, int);
extern void OS_FreeToHeap(int, int, void *);
extern void *OS_AllocFromHeap(int, int, int);
extern void ReadAnaFileOfsSize(int, void *, int);
extern void NoAnimeTexToVram(void *);
extern KageObj gKageTextures[];

void RestoreObjTex(void) {
    int i;
    unsigned char *entry;
    unsigned char *mapObject;
    entry = (unsigned char *) gUnits;
    for (i = 0; i < 0x42; i++, entry += 0x110) {
        ObjFlags *flags = (ObjFlags *) entry;
        if (flags->active && !flags->isShip) {
            *(unsigned int *) entry |= 0x80;
        }
    }
    mapObject = (unsigned char *) gBattle->mapObjects;
    for (; mapObject != 0; mapObject = *(unsigned char **) (mapObject + 0xF0)) {
        ObjFlags *flags = (ObjFlags *) mapObject;
        if (flags->active && !flags->isShip) {
            *(unsigned int *) mapObject |= 0x80;
        }
    }
    entry = (unsigned char *) gKageTextures;
    for (i = 0; i < 4; i++, entry += 0x110) {
        if (*(void **) (entry + 0x10) != 0) {
            unsigned char *pattern;
            unsigned char *texData;
            *(void **) (entry + 0xAC) = OS_AllocFromHeap(0, -1, *(int *) (entry + 0xB0) + 0xC);
            pattern                   = *(unsigned char **) (entry + 0x10);
            ReadAnaFileOfsSize(
                *(int *) (pattern + 4) +
                    (*(int *) (*(int *) (pattern + 0xC) + *(unsigned short *) (entry + 0xFC) * 4 + 4) & 0xFFFFFF),
                *(void **) (entry + 0xAC), *(int *) (entry + 0xB0) + 0xC);
            GX_BeginLoadTex();
            texData                            = *(unsigned char **) (entry + 0xAC);
            *(unsigned short *) (entry + 0x98) = *(unsigned short *) (texData + 0);
            *(unsigned short *) (entry + 0x9A) = *(unsigned short *) (texData + 2);
            *(unsigned short *) (entry + 0x88) = *(unsigned short *) (texData + 4);
            *(unsigned short *) (entry + 0x8A) = *(unsigned short *) (texData + 6);
            *(unsigned short *) (entry + 0x8C) = *(unsigned short *) (texData + 8);
            *(unsigned short *) (entry + 0x8E) = *(unsigned short *) (texData + 0xA);
            DC_FlushAll();
            GX_LoadTex(texData + 0xC, *(int *) (entry + 0xB4),
                       (*(unsigned short *) (entry + 0x98) * *(unsigned short *) (entry + 0x9A)) / 2);
            if (*(void **) (entry + 0xAC) != 0) {
                OS_FreeToHeap(0, -1, *(void **) (entry + 0xAC));
                *(void **) (entry + 0xAC) = 0;
            }
            GX_EndLoadTex();
        }
    }
    NoAnimeTexToVram((u8 *) gBattle + 0x510);
    NoAnimeTexToVram((u8 *) gBattle + 0x528);
}
