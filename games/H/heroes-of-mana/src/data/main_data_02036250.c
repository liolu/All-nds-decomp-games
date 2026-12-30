/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02036238[];
extern u8 data_02036240[];
extern u8 data_020362e4[];
extern u8 data_02036300[];
extern u8 data_02036368[];
extern u8 data_0203657c[];
extern u8 data_0203658c[];
extern u8 MSL_SharedPtrHolderDtor[];
extern u8 MSL_IosBaseDtor[];
extern u8 MSL_IosBaseDeletingDtor[];
extern u8 MSL_GetFieldAt4[];
extern u8 MSL_DeletingDtorA[];
extern u8 MSL_EmptyVirtualA[];
extern u8 MSL_DeletingDtorB[];
extern u8 MSL_ExceptionWhat[];
extern u8 MSL_EmptyVirtualB[];
extern u8 MSL_SharedPtrGetDeleter[];
extern u8 MSL_SharedPtrArrayDispose[];
extern u8 MSL_SharedPtrHolderDeletingDtor[];
extern u8 MSL_DeletingDtorC[];
extern u8 MSL_EmptyVirtualC[];

u32 data_02036250[2]  = {(u32) &data_0203658c, (u32) &data_020362e4};
u32 data_02036258[3]  = {(u32) &data_0203657c, (u32) &data_02036300, (u32) &data_02036238};
u32 data_02036264[5]  = {(u32) &data_0203657c, (u32) &data_02036368, (u32) &data_02036240, 0x00000000, (u32) &data_02036250};
u32 data_02036278[24] = {(u32) &MSL_IosBaseDtor,
                         (u32) &MSL_IosBaseDeletingDtor,
                         0x00000000,
                         (u32) &data_02036238,
                         (u32) &MSL_EmptyVirtualB,
                         (u32) &MSL_DeletingDtorB,
                         (u32) &MSL_ExceptionWhat,
                         0x00000000,
                         (u32) &data_02036258,
                         (u32) &MSL_SharedPtrHolderDtor,
                         (u32) &MSL_SharedPtrHolderDeletingDtor,
                         (u32) &MSL_GetFieldAt4,
                         0x00000000,
                         (u32) &data_02036240,
                         (u32) &MSL_EmptyVirtualA,
                         (u32) &MSL_DeletingDtorA,
                         0x00000000,
                         0x00000000,
                         0x00000000,
                         (u32) &data_02036264,
                         (u32) &MSL_EmptyVirtualC,
                         (u32) &MSL_DeletingDtorC,
                         (u32) &MSL_SharedPtrGetDeleter,
                         (u32) &MSL_SharedPtrArrayDispose};
