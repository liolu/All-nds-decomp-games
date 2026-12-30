/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 CclPaletteView_Destruct[];
extern u8 CclPaletteView_DeleteDtor[];
extern u8 CclPaletteView_GetColorCount[];
extern u8 CclPaletteView_GetColors[];
extern u8 CclPaletteView_GetColor[];
extern u8 CclPaletteView_ForwardSlot3[];
extern u8 CclPaletteView_ForwardSlot4[];
extern u8 CclPaletteView_GetPalette[];

u32 gCclPaletteViewVtable[10] = {(u32) &CclPaletteView_Destruct,
                                 (u32) &CclPaletteView_DeleteDtor,
                                 (u32) &CclPaletteView_GetColorCount,
                                 (u32) &CclPaletteView_GetColors,
                                 (u32) &CclPaletteView_GetColor,
                                 (u32) &CclPaletteView_ForwardSlot3,
                                 (u32) &CclPaletteView_ForwardSlot4,
                                 (u32) &CclPaletteView_GetPalette,
                                 0x00000000,
                                 0x00000000};
