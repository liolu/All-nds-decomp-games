/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 WorldMap_Op00_EndThread[];
extern u8 WorldMap_Op01_Jump[];
extern u8 WorldMap_Op02_IfCompare[];
extern u8 WorldMap_Op03_Skip3[];
extern u8 WorldMap_Op04_SetVar[];
extern u8 WorldMap_Op05_IncVar[];
extern u8 WorldMap_Op06_DecVar[];
extern u8 WorldMap_Op07_SetVarTrue[];
extern u8 WorldMap_Op08_SetVarFalse[];
extern u8 WorldMap_Op09_Add[];
extern u8 WorldMap_Op0A_Sub[];
extern u8 WorldMap_Op0B_And[];
extern u8 WorldMap_Op0C_Or[];
extern u8 WorldMap_Op0D_Xor[];
extern u8 WorldMap_Op0E_Mul[];
extern u8 WorldMap_Op0F_Div[];
extern u8 WorldMap_Op10_ShiftLeft[];
extern u8 WorldMap_Op11_ShiftRight[];
extern u8 WorldMap_Op12_SetActorPosXYZ[];
extern u8 WorldMap_Op13_SetActorPosXZ[];
extern u8 WorldMap_Op14_SetActorX[];
extern u8 WorldMap_Op15_SetActorY[];
extern u8 WorldMap_Op16_SetActorZ[];
extern u8 WorldMap_Op3D_SetActorHeading[];
extern u8 WorldMap_Op17_Cos[];
extern u8 WorldMap_Op18_Sin[];
extern u8 WorldMap_Op19_LoadModel[];
extern u8 WorldMap_Op1A_ShowActorModel[];
extern u8 WorldMap_Op1B_SetActorScale[];
extern u8 WorldMap_Op1C_SetAutoFacing[];
extern u8 WorldMap_Op1D_CameraFollowActor[];
extern u8 WorldMap_Op1E_CameraUnfollow[];
extern u8 WorldMap_Op1F_WaitFrames[];
extern u8 WorldMap_Op2D_PlayBgm[];
extern u8 WorldMap_Op2E_SetBgmVolume[];
extern u8 WorldMap_Op30_PlaySound[];
extern u8 WorldMap_Op21_ScreenFadeIn[];
extern u8 WorldMap_Op22_ScreenFadeOut[];
extern u8 WorldMap_Op20_Yield[];
extern u8 WorldMap_Op3E_CameraPathControl[];
extern u8 WorldMap_Op3F_AddCameraKey[];
extern u8 WorldMap_Op40_StartCameraPath[];
extern u8 WorldMap_Op41_WaitCameraPath[];
extern u8 WorldMap_Op42_WaitActorPath[];
extern u8 WorldMap_Op34_PathControl[];
extern u8 WorldMap_Op33_AddPathPoint[];
extern u8 WorldMap_Op35_StartActorPath[];
extern u8 WorldMap_Op39_FadeMenuButtons[];
extern u8 WorldMap_Op36_CaptionSub[];
extern u8 WorldMap_Op46_CaptionMain[];
extern u8 WorldMap_Op29_PaletteFade[];
extern u8 WorldMap_Op37_FadeInActor[];
extern u8 WorldMap_Op38_FadeOutActor[];
extern u8 WorldMap_Op3A_SpawnThread[];
extern u8 WorldMap_Op3B_CallThreadWait[];
extern u8 WorldMap_Op3C_YieldFrame[];
extern u8 WorldMap_Op43_BrightnessFadeIn[];
extern u8 WorldMap_Op44_BrightnessFadeOut[];
extern u8 WorldMap_Op23_ShowMessage[];
extern u8 WorldMap_Op47_ShowMessageAlt[];
extern u8 WorldMap_Op48_NextMessageAlt[];
extern u8 WorldMap_Op26_NextMessage[];
extern u8 WorldMap_Op24_WaitMessage[];
extern u8 WorldMap_Op28_SetTextOffset[];
extern u8 WorldMap_Op25_EndScene[];
extern u8 WorldMap_Op49_WaitContinue[];
extern u8 WorldMap_Op4A_SetCamera[];
extern u8 WorldMap_Op51_StopSound[];

u32 gWorldMapOpcodeTable[86] = {(u32) &WorldMap_Op00_EndThread,
                                (u32) &WorldMap_Op01_Jump,
                                (u32) &WorldMap_Op02_IfCompare,
                                (u32) &WorldMap_Op03_Skip3,
                                (u32) &WorldMap_Op04_SetVar,
                                (u32) &WorldMap_Op05_IncVar,
                                (u32) &WorldMap_Op06_DecVar,
                                (u32) &WorldMap_Op07_SetVarTrue,
                                (u32) &WorldMap_Op08_SetVarFalse,
                                (u32) &WorldMap_Op09_Add,
                                (u32) &WorldMap_Op0A_Sub,
                                (u32) &WorldMap_Op0B_And,
                                (u32) &WorldMap_Op0C_Or,
                                (u32) &WorldMap_Op0D_Xor,
                                (u32) &WorldMap_Op0E_Mul,
                                (u32) &WorldMap_Op0F_Div,
                                (u32) &WorldMap_Op10_ShiftLeft,
                                (u32) &WorldMap_Op11_ShiftRight,
                                (u32) &WorldMap_Op12_SetActorPosXYZ,
                                (u32) &WorldMap_Op13_SetActorPosXZ,
                                (u32) &WorldMap_Op14_SetActorX,
                                (u32) &WorldMap_Op15_SetActorY,
                                (u32) &WorldMap_Op16_SetActorZ,
                                (u32) &WorldMap_Op17_Cos,
                                (u32) &WorldMap_Op18_Sin,
                                (u32) &WorldMap_Op19_LoadModel,
                                (u32) &WorldMap_Op1A_ShowActorModel,
                                (u32) &WorldMap_Op1B_SetActorScale,
                                (u32) &WorldMap_Op1C_SetAutoFacing,
                                (u32) &WorldMap_Op1D_CameraFollowActor,
                                (u32) &WorldMap_Op1E_CameraUnfollow,
                                (u32) &WorldMap_Op1F_WaitFrames,
                                (u32) &WorldMap_Op20_Yield,
                                (u32) &WorldMap_Op21_ScreenFadeIn,
                                (u32) &WorldMap_Op22_ScreenFadeOut,
                                (u32) &WorldMap_Op23_ShowMessage,
                                (u32) &WorldMap_Op24_WaitMessage,
                                (u32) &WorldMap_Op25_EndScene,
                                (u32) &WorldMap_Op26_NextMessage,
                                (u32) &WorldMap_Op20_Yield,
                                (u32) &WorldMap_Op28_SetTextOffset,
                                (u32) &WorldMap_Op29_PaletteFade,
                                (u32) &WorldMap_Op20_Yield,
                                (u32) &WorldMap_Op20_Yield,
                                (u32) &WorldMap_Op20_Yield,
                                (u32) &WorldMap_Op2D_PlayBgm,
                                (u32) &WorldMap_Op2E_SetBgmVolume,
                                (u32) &WorldMap_Op20_Yield,
                                (u32) &WorldMap_Op30_PlaySound,
                                (u32) &WorldMap_Op20_Yield,
                                (u32) &WorldMap_Op20_Yield,
                                (u32) &WorldMap_Op33_AddPathPoint,
                                (u32) &WorldMap_Op34_PathControl,
                                (u32) &WorldMap_Op35_StartActorPath,
                                (u32) &WorldMap_Op36_CaptionSub,
                                (u32) &WorldMap_Op37_FadeInActor,
                                (u32) &WorldMap_Op38_FadeOutActor,
                                (u32) &WorldMap_Op39_FadeMenuButtons,
                                (u32) &WorldMap_Op3A_SpawnThread,
                                (u32) &WorldMap_Op3B_CallThreadWait,
                                (u32) &WorldMap_Op3C_YieldFrame,
                                (u32) &WorldMap_Op3D_SetActorHeading,
                                (u32) &WorldMap_Op3E_CameraPathControl,
                                (u32) &WorldMap_Op3F_AddCameraKey,
                                (u32) &WorldMap_Op40_StartCameraPath,
                                (u32) &WorldMap_Op41_WaitCameraPath,
                                (u32) &WorldMap_Op42_WaitActorPath,
                                (u32) &WorldMap_Op43_BrightnessFadeIn,
                                (u32) &WorldMap_Op44_BrightnessFadeOut,
                                (u32) &WorldMap_Op20_Yield,
                                (u32) &WorldMap_Op46_CaptionMain,
                                (u32) &WorldMap_Op47_ShowMessageAlt,
                                (u32) &WorldMap_Op48_NextMessageAlt,
                                (u32) &WorldMap_Op49_WaitContinue,
                                (u32) &WorldMap_Op4A_SetCamera,
                                (u32) &WorldMap_Op20_Yield,
                                (u32) &WorldMap_Op20_Yield,
                                (u32) &WorldMap_Op20_Yield,
                                (u32) &WorldMap_Op20_Yield,
                                (u32) &WorldMap_Op20_Yield,
                                (u32) &WorldMap_Op20_Yield,
                                (u32) &WorldMap_Op51_StopSound,
                                0x00000000,
                                0x00000000,
                                0x00000000,
                                0x00000000};
