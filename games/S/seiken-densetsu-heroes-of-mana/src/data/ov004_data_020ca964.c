/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 ArchiveRes_GetIndex[];
extern u8 EffectImage_Destruct[];
extern u8 EffectImage_DeleteDtor[];
extern u8 EffectImage_Load[];
extern u8 EffectImage_Release[];
extern u8 EffectImage_GetBlob[];

u32 data_ov004_020ca964[7] = {(u32) &EffectImage_Destruct,
                              (u32) &EffectImage_DeleteDtor,
                              (u32) &EffectImage_Load,
                              (u32) &EffectImage_Release,
                              (u32) &ArchiveRes_GetIndex,
                              (u32) &EffectImage_GetBlob,
                              0x00000000};
