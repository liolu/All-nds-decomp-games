/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 ObjModel_Destruct[];
extern u8 ObjModel_DeleteDtor[];
extern u8 ObjModel_SetTextureAnim[];
extern u8 ObjModel_GetTextureAnim[];
extern u8 ObjModel_SetColor[];
extern u8 ObjModel_GetColor[];
extern u8 ObjModel_SetPosition[];
extern u8 ObjModel_GetPosition[];
extern u8 ObjModel_SetRotation[];
extern u8 ObjModel_GetRotation[];
extern u8 ObjModel_SetScale[];
extern u8 ObjModel_GetScale[];
extern u8 ObjModel_SetFlag44[];
extern u8 ObjModel_GetFlag44[];
extern u8 ObjModel_SetFlag45[];
extern u8 ObjModel_GetFlag45[];
extern u8 ObjModel_SetOrientationMtx[];
extern u8 ObjModel_GetOrientationMtx[];
extern u8 ObjModel_ResetAnim[];
extern u8 ObjModel_GetAnimFrameCount[];
extern u8 ObjModel_GetAnimFrame[];
extern u8 ObjModel_UpdateAnim[];
extern u8 ObjModel_Draw[];

u32 data_ov004_020ce2a0[25] = {(u32) &ObjModel_Destruct,
                               (u32) &ObjModel_DeleteDtor,
                               (u32) &ObjModel_SetColor,
                               (u32) &ObjModel_GetColor,
                               (u32) &ObjModel_SetTextureAnim,
                               (u32) &ObjModel_GetTextureAnim,
                               (u32) &ObjModel_SetPosition,
                               (u32) &ObjModel_GetPosition,
                               (u32) &ObjModel_SetRotation,
                               (u32) &ObjModel_GetRotation,
                               (u32) &ObjModel_SetScale,
                               (u32) &ObjModel_GetScale,
                               (u32) &ObjModel_SetFlag44,
                               (u32) &ObjModel_GetFlag44,
                               (u32) &ObjModel_SetFlag45,
                               (u32) &ObjModel_GetFlag45,
                               (u32) &ObjModel_SetOrientationMtx,
                               (u32) &ObjModel_GetOrientationMtx,
                               (u32) &ObjModel_GetAnimFrameCount,
                               (u32) &ObjModel_GetAnimFrame,
                               (u32) &ObjModel_UpdateAnim,
                               (u32) &ObjModel_Draw,
                               (u32) &ObjModel_ResetAnim,
                               0x00000000,
                               0x00000000};
