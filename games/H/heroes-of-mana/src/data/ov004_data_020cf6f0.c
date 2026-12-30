/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 CclPaletteView_GetColorCount[];
extern u8 CclPaletteView_GetColors[];
extern u8 CclPaletteView_GetColor[];
extern u8 CclPaletteView_ForwardSlot3[];
extern u8 CclPaletteView_ForwardSlot4[];
extern u8 CclPaletteView_GetPalette[];
extern u8 SpritePaletteSet_Destruct[];
extern u8 SpritePaletteSet_DeleteDtor[];
extern u8 SpritePaletteSet_SetColor[];
extern u8 SpritePaletteSet_Refresh[];
extern u8 CclPaletteView_GetRgba[];
extern u8 SpritePaletteSet_GetRgba[];
extern u8 SpritePaletteSet_GetCount[];
extern u8 SpritePaletteSet_GetPalette[];

u32 gSpritePaletteSetVtable[16] = {(u32) &SpritePaletteSet_Destruct,
                                   (u32) &SpritePaletteSet_DeleteDtor,
                                   (u32) &CclPaletteView_GetColorCount,
                                   (u32) &CclPaletteView_GetColors,
                                   (u32) &CclPaletteView_GetColor,
                                   (u32) &CclPaletteView_ForwardSlot3,
                                   (u32) &CclPaletteView_ForwardSlot4,
                                   (u32) &CclPaletteView_GetPalette,
                                   (u32) &SpritePaletteSet_SetColor,
                                   (u32) &SpritePaletteSet_Refresh,
                                   (u32) &CclPaletteView_GetRgba,
                                   (u32) &SpritePaletteSet_GetRgba,
                                   (u32) &SpritePaletteSet_GetCount,
                                   (u32) &SpritePaletteSet_GetPalette,
                                   0x00000000,
                                   0x00000000};
