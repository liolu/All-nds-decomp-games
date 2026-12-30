/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 CclPalette_Destruct[];
extern u8 CclPalette_DeleteDtor[];
extern u8 CclPalette_Load[];
extern u8 CclPalette_GetCount[];
extern u8 CclPalette_GetColors[];

u32 data_ov004_020ca75c[5] = {(u32) &CclPalette_Destruct, (u32) &CclPalette_DeleteDtor, (u32) &CclPalette_Load,
                              (u32) &CclPalette_GetCount, (u32) &CclPalette_GetColors};
