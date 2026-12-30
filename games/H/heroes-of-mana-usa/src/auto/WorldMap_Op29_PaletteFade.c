#include "m2c.h"
#include "ov111_state.h"

typedef struct {
    u32 unk_4_0 : 1;
    u32 active : 1;
    u32 unk_4_2 : 1;
    u32 : 8;
    u32 firstColor : 9;
    u32 colorEnd : 9;
    u32 unk_4_29 : 1;
    u32 unk_4_30 : 1;
    u32 unk_4_31 : 1;
} FadeFlags;

typedef struct {
    u16 red : 5;
    u16 green : 5;
    u16 blue : 5;
    u16 : 1;
} FadeColor;

typedef struct {
    u8 pad_0[0xc20];
    WorldMapPaletteFade fades[2];
} FadesFromC20;

extern WorldMapPaletteWork *sWorldMapPalettes;
extern WorldMapScriptActor *sWorldMapScript;
extern s32 WorldMap_ReadScriptOperand(s32);

void WorldMap_Op29_PaletteFade(void) {
    s32 targets;
    s32 flag0;
    s32 flag1;
    s32 paletteNo;
    s32 red;
    s32 green;
    s32 blue;
    s32 duration;
    s32 flag2;
    s32 flags;
    s32 k;
    s32 fadeOffset;

    paletteNo = WorldMap_ReadScriptOperand(2);
    targets   = WorldMap_ReadScriptOperand(4);
    red       = WorldMap_ReadScriptOperand(6);
    green     = WorldMap_ReadScriptOperand(8);
    blue      = WorldMap_ReadScriptOperand(10);
    duration  = WorldMap_ReadScriptOperand(12);
    flags     = sWorldMapScript->code[sWorldMapScript->posSigned + 1];
    flag0     = flags & 1;
    flag1     = (flags >> 4) & 1;
    flag2     = (flags >> 7) & 1;
    if (targets & 0x10) {
        sWorldMapPalettes->fades[4].active     = 1;
        sWorldMapPalettes->fades[4].red        = (u16) red;
        sWorldMapPalettes->fades[4].green      = (u16) green;
        sWorldMapPalettes->fades[4].blue       = (u16) blue;
        sWorldMapPalettes->fades[4].firstColor = 0;
        sWorldMapPalettes->fades[4].colorEnd   = 0x100;
        sWorldMapPalettes->fades[4].frame      = 0;
        sWorldMapPalettes->fades[4].duration   = duration;
        sWorldMapPalettes->fades[4].unk_4_2    = flag0;
        sWorldMapPalettes->fades[4].unk_4_29   = flag1;
        sWorldMapPalettes->fades[4].unk_4_30   = flag2;
    }
    if (targets & 0x14) {
        for (k = 1, fadeOffset = 0x410; k < 5; k++) {
            ((FadeFlags *) ((u8 *) sWorldMapPalettes + 0x1444 + fadeOffset))->active          = 1;
            ((WorldMapPaletteFade *) ((u8 *) sWorldMapPalettes + 0x1440 + fadeOffset))->red   = (u16) red;
            ((WorldMapPaletteFade *) ((u8 *) sWorldMapPalettes + 0x1440 + fadeOffset))->green = (u16) green;
            ((WorldMapPaletteFade *) ((u8 *) sWorldMapPalettes + 0x1440 + fadeOffset))->blue  = (u16) blue;
            ((FadeFlags *) ((u8 *) sWorldMapPalettes + 0x1444 + fadeOffset))->firstColor      = 0;
            ((FadeFlags *) ((u8 *) sWorldMapPalettes + 0x1444 + fadeOffset))->colorEnd        = 0x100;
            *(u32 *) ((u8 *) sWorldMapPalettes + 0x1448 + fadeOffset)                         = 0;
            *(u32 *) ((u8 *) sWorldMapPalettes + 0x144c + fadeOffset)                         = duration;
            ((FadeFlags *) ((u8 *) sWorldMapPalettes + 0x1444 + fadeOffset))->unk_4_2         = flag0;
            ((FadeFlags *) ((u8 *) sWorldMapPalettes + 0x1444 + fadeOffset))->unk_4_29        = flag1;
            ((FadeFlags *) ((u8 *) sWorldMapPalettes + 0x1444 + fadeOffset))->unk_4_30        = flag2;
            fadeOffset += 0x410;
        }
    }
    if (targets & 4) {
        ((FadeFlags *) ((u8 *) sWorldMapPalettes + paletteNo * 0x410 + 0x404))->active     = 1;
        ((FadeColor *) ((u8 *) sWorldMapPalettes + paletteNo * 0x410 + 0x400))->red        = (u16) red;
        ((FadeColor *) ((u8 *) sWorldMapPalettes + paletteNo * 0x410 + 0x400))->green      = (u16) green;
        ((FadeColor *) ((u8 *) sWorldMapPalettes + paletteNo * 0x410 + 0x400))->blue       = (u16) blue;
        ((FadeFlags *) ((u8 *) sWorldMapPalettes + paletteNo * 0x410 + 0x404))->firstColor = 0;
        ((FadeFlags *) ((u8 *) sWorldMapPalettes + paletteNo * 0x410 + 0x404))->colorEnd   = 0x100;
        *(u32 *) ((u8 *) sWorldMapPalettes + paletteNo * 0x410 + 0x408)                    = 0;
        *(u32 *) ((u8 *) sWorldMapPalettes + paletteNo * 0x410 + 0x40c)                    = duration;
        ((FadeFlags *) ((u8 *) sWorldMapPalettes + paletteNo * 0x410 + 0x404))->unk_4_2    = flag0;
        ((FadeFlags *) ((u8 *) sWorldMapPalettes + paletteNo * 0x410 + 0x404))->unk_4_29   = flag1;
        ((FadeFlags *) ((u8 *) sWorldMapPalettes + paletteNo * 0x410 + 0x404))->unk_4_30   = flag2;
    }
    if (targets & 8) {
        ((FadesFromC20 *) sWorldMapPalettes)->fades[paletteNo].active     = 1;
        ((FadesFromC20 *) sWorldMapPalettes)->fades[paletteNo].red        = (u16) red;
        ((FadesFromC20 *) sWorldMapPalettes)->fades[paletteNo].green      = (u16) green;
        ((FadesFromC20 *) sWorldMapPalettes)->fades[paletteNo].blue       = (u16) blue;
        ((FadesFromC20 *) sWorldMapPalettes)->fades[paletteNo].firstColor = 0;
        ((FadesFromC20 *) sWorldMapPalettes)->fades[paletteNo].colorEnd   = 0x100;
        ((FadesFromC20 *) sWorldMapPalettes)->fades[paletteNo].frame      = 0;
        ((FadesFromC20 *) sWorldMapPalettes)->fades[paletteNo].duration   = duration;
        ((FadesFromC20 *) sWorldMapPalettes)->fades[paletteNo].unk_4_2    = flag0;
        ((FadesFromC20 *) sWorldMapPalettes)->fades[paletteNo].unk_4_29   = flag1;
        ((FadesFromC20 *) sWorldMapPalettes)->fades[paletteNo].unk_4_30   = flag2;
    }
    sWorldMapScript->posSigned += 0xe;
}
