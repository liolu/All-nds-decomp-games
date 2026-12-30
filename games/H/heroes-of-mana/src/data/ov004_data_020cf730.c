/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 SpritePartList_Destruct[];
extern u8 SpritePartList_DeleteDtor[];
extern u8 SpritePartList_SetData[];
extern u8 SpritePartList_GetCount[];
extern u8 SpritePartList_GetPart[];

u32 gSpritePartListVtable[7] = {(u32) &SpritePartList_Destruct,
                                (u32) &SpritePartList_DeleteDtor,
                                (u32) &SpritePartList_SetData,
                                (u32) &SpritePartList_GetCount,
                                (u32) &SpritePartList_GetPart,
                                0x00000000,
                                0x00000000};
