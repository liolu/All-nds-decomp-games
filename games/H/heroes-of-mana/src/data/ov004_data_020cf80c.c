/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 ArchiveRes_Destruct[];
extern u8 ArchiveRes_DeleteDtor[];
extern u8 ArchiveRes_ReadEntry[];
extern u8 ArchiveRes_FreeBuffer[];
extern u8 ArchiveRes_GetIndex[];
extern u8 ArchiveRes_MakeBlob[];

u32 data_ov004_020cf80c[6] = {(u32) &ArchiveRes_Destruct,   (u32) &ArchiveRes_DeleteDtor, (u32) &ArchiveRes_ReadEntry,
                              (u32) &ArchiveRes_FreeBuffer, (u32) &ArchiveRes_GetIndex,   (u32) &ArchiveRes_MakeBlob};
