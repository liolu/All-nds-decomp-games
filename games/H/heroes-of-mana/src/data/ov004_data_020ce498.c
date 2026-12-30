/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 SceneCamera_Destruct[];
extern u8 SceneCamera_DeleteDtor[];
extern u8 SceneCamera_Update[];
extern u8 SceneCamera_DrawFadeOverlay[];
extern u8 BattleUnit_Destruct[];
extern u8 BattleUnit_DeleteDtor[];
extern u8 BattleUnit_GetUnitIndex[];
extern u8 BattleUnit_SetSide[];
extern u8 BattleUnit_GetSide[];
extern u8 BattleUnit_SetAnim[];
extern u8 BattleUnit_GetAnim[];
extern u8 BattleUnit_SetColor[];
extern u8 BattleUnit_GetColor[];
extern u8 BattleUnit_SetVisibleFlag[];
extern u8 BattleUnit_GetVisibleFlag[];
extern u8 BattleUnit_SetPosition[];
extern u8 BattleUnit_GetPosition[];
extern u8 BattleUnit_ReadScenePosition[];
extern u8 BattleUnit_GetOrigin[];
extern u8 BattleUnit_SetDirection[];
extern u8 BattleUnit_GetDirection[];
extern u8 BattleUnit_GetAxisRight[];
extern u8 BattleUnit_GetAxisUp[];
extern u8 BattleUnit_GetAxisForward[];
extern u8 BattleUnit_SetRenderOffset[];
extern u8 BattleUnit_GetRenderOffset[];
extern u8 BattleUnit_SetRotation[];
extern u8 BattleUnit_GetRotation[];
extern u8 BattleUnit_Update[];
extern u8 BattleUnit_Draw[];
extern u8 BattleUnit_MarkColorDirty[];

u32 data_ov004_020ce498[6]  = {(u32) &SceneCamera_Destruct,
                               (u32) &SceneCamera_DeleteDtor,
                               (u32) &SceneCamera_Update,
                               (u32) &SceneCamera_DrawFadeOverlay,
                               0x00000000,
                               0x00000000};
u32 data_ov004_020ce4b0[29] = {(u32) &BattleUnit_Destruct,
                               (u32) &BattleUnit_DeleteDtor,
                               (u32) &BattleUnit_GetUnitIndex,
                               (u32) &BattleUnit_SetSide,
                               (u32) &BattleUnit_GetSide,
                               (u32) &BattleUnit_SetAnim,
                               (u32) &BattleUnit_GetAnim,
                               (u32) &BattleUnit_SetColor,
                               (u32) &BattleUnit_GetColor,
                               (u32) &BattleUnit_SetVisibleFlag,
                               (u32) &BattleUnit_GetVisibleFlag,
                               (u32) &BattleUnit_SetPosition,
                               (u32) &BattleUnit_GetPosition,
                               (u32) &BattleUnit_ReadScenePosition,
                               (u32) &BattleUnit_GetOrigin,
                               (u32) &BattleUnit_SetDirection,
                               (u32) &BattleUnit_GetDirection,
                               (u32) &BattleUnit_GetAxisRight,
                               (u32) &BattleUnit_GetAxisUp,
                               (u32) &BattleUnit_GetAxisForward,
                               (u32) &BattleUnit_SetRotation,
                               (u32) &BattleUnit_GetRotation,
                               (u32) &BattleUnit_SetRenderOffset,
                               (u32) &BattleUnit_GetRenderOffset,
                               (u32) &BattleUnit_Update,
                               (u32) &BattleUnit_Draw,
                               (u32) &BattleUnit_MarkColorDirty,
                               0x00000000,
                               0x00000000};
