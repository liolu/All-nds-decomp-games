/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 Event_Cmd00_EndThread[];
extern u8 Event_Cmd01_Jump[];
extern u8 Event_Cmd02_IfElseJump[];
extern u8 Event_Cmd03_Nop3[];
extern u8 Event_Cmd04_SetVar[];
extern u8 Event_Cmd05_IncVar[];
extern u8 Event_Cmd06_DecVar[];
extern u8 Event_Cmd07_SetVarOne[];
extern u8 Event_Cmd08_ClearVar[];
extern u8 Event_Cmd09_AddVar[];
extern u8 Event_Cmd0A_SubVar[];
extern u8 Event_Cmd0B_AndVar[];
extern u8 Event_Cmd0C_OrVar[];
extern u8 Event_Cmd0D_XorVar[];
extern u8 Event_Cmd0E_MulVar[];
extern u8 Event_Cmd0F_DivVar[];
extern u8 Event_Cmd10_ShiftLeftVar[];
extern u8 Event_Cmd11_ShiftRightVar[];
extern u8 Event_Cmd12_SetObjectFields048[];
extern u8 Event_Cmd13_SetObjectFields08[];
extern u8 Event_Cmd14_SetObjectField0[];
extern u8 Event_Cmd15_SetObjectField4[];
extern u8 Event_Cmd16_SetObjectField8[];
extern u8 Event_Cmd17_CosVar[];
extern u8 Event_Cmd18_SinVar[];
extern u8 Event_Cmd19_Nop7[];
extern u8 Event_Cmd1A_Nop3[];
extern u8 Event_Cmd1B_Nop3[];
extern u8 Event_Cmd1C_Nop2[];
extern u8 Event_Cmd1D_Nop3[];
extern u8 Event_Cmd1E_Nop1[];
extern u8 Event_Cmd1F_WaitFrames[];
extern u8 Event_Cmd20_SetBackground[];
extern u8 Event_Cmd21_FadeFromBlack[];
extern u8 Event_Cmd22_FadeToBlack[];
extern u8 Event_Cmd23_ShowMessage[];
extern u8 Event_Cmd26_ShowNextMessage[];
extern u8 Event_Cmd24_WaitMessages[];
extern u8 Event_Cmd25_EndEvent[];
extern u8 Event_Cmd27_SetBgPosition[];
extern u8 Event_Cmd28_SetTextOffset[];
extern u8 Event_Cmd2F_SetTransition[];
extern u8 Event_Cmd52_SetTransitionWithSound[];
extern u8 Event_Cmd29_PaletteEffect[];
extern u8 Event_Cmd2A_ShakePortraits[];
extern u8 Event_Cmd2B_ShakeBackground[];
extern u8 Event_Cmd2C_ScrollBackground[];
extern u8 Event_Cmd2D_Music[];
extern u8 Event_Cmd2E_SetMusicVolume[];
extern u8 Event_Cmd30_PlaySound[];
extern u8 Event_Cmd31_TouchAreaPrompt[];
extern u8 Event_Cmd32_WaitInput[];
extern u8 Event_Cmd33_WaitPaletteEffects[];
extern u8 Event_Cmd3A_StartObjectScript[];
extern u8 Event_Cmd3B_RunObjectScript[];
extern u8 Event_Cmd3C_Yield[];
extern u8 Event_CmdUnused_Yield[];
extern u8 Event_Cmd45_ShowContinueCursor[];
extern u8 Event_Cmd4B_PrepareCredits[];
extern u8 Event_Cmd4C_StartCredits[];
extern u8 Event_Cmd4D_WaitCreditsEnd[];
extern u8 Event_Cmd4E_WaitCreditsPosition[];
extern u8 Event_Cmd4F_ShowPortrait[];
extern u8 Event_Cmd50_FadeOutPortrait[];
extern u8 Event_Cmd51_StopSound[];

u32 data_ov119_020f1c08[59] = {
    0x00000001, 0x00000003, 0x00000005, 0x00000002, 0x00000004, 0x00000001, 0x00000007, 0x0000002A, 0x00000001, 0x00000022,
    0x000000CD, 0x00000023, 0x00000032, 0x00000012, 0x0000000A, 0x0000001D, 0x0000001E, 0x000000C8, 0x0000002C, 0x00000030,
    0x00000013, 0x00000009, 0x0000002C, 0x0000000B, 0x0000007E, 0x000000C9, 0x00000017, 0x000000C1, 0x000000CB, 0x0000002E,
    0x00000014, 0x000000CA, 0x0000007C, 0x00000006, 0x00000008, 0x0000001C, 0x000000BB, 0x000000CE, 0x00000081, 0x0000007D,
    0x000000BB, 0x00000030, 0x00000030, 0x0000007F, 0x00000037, 0x00000080, 0x000000BF, 0x000000BF, 0x000000CC, 0x0000007B,
    0x000000CF, 0x000000BF, 0x0000007A, 0x000000DD, 0x000000DE, 0x000000DF, 0x000000E0, 0x000000E1, 0x000000E2};
u32 data_ov119_020f1cf4[83] = {(u32) &Event_Cmd00_EndThread,
                               (u32) &Event_Cmd01_Jump,
                               (u32) &Event_Cmd02_IfElseJump,
                               (u32) &Event_Cmd03_Nop3,
                               (u32) &Event_Cmd04_SetVar,
                               (u32) &Event_Cmd05_IncVar,
                               (u32) &Event_Cmd06_DecVar,
                               (u32) &Event_Cmd07_SetVarOne,
                               (u32) &Event_Cmd08_ClearVar,
                               (u32) &Event_Cmd09_AddVar,
                               (u32) &Event_Cmd0A_SubVar,
                               (u32) &Event_Cmd0B_AndVar,
                               (u32) &Event_Cmd0C_OrVar,
                               (u32) &Event_Cmd0D_XorVar,
                               (u32) &Event_Cmd0E_MulVar,
                               (u32) &Event_Cmd0F_DivVar,
                               (u32) &Event_Cmd10_ShiftLeftVar,
                               (u32) &Event_Cmd11_ShiftRightVar,
                               (u32) &Event_Cmd12_SetObjectFields048,
                               (u32) &Event_Cmd13_SetObjectFields08,
                               (u32) &Event_Cmd14_SetObjectField0,
                               (u32) &Event_Cmd15_SetObjectField4,
                               (u32) &Event_Cmd16_SetObjectField8,
                               (u32) &Event_Cmd17_CosVar,
                               (u32) &Event_Cmd18_SinVar,
                               (u32) &Event_Cmd19_Nop7,
                               (u32) &Event_Cmd1A_Nop3,
                               (u32) &Event_Cmd1B_Nop3,
                               (u32) &Event_Cmd1C_Nop2,
                               (u32) &Event_Cmd1D_Nop3,
                               (u32) &Event_Cmd1E_Nop1,
                               (u32) &Event_Cmd1F_WaitFrames,
                               (u32) &Event_Cmd20_SetBackground,
                               (u32) &Event_Cmd21_FadeFromBlack,
                               (u32) &Event_Cmd22_FadeToBlack,
                               (u32) &Event_Cmd23_ShowMessage,
                               (u32) &Event_Cmd24_WaitMessages,
                               (u32) &Event_Cmd25_EndEvent,
                               (u32) &Event_Cmd26_ShowNextMessage,
                               (u32) &Event_Cmd27_SetBgPosition,
                               (u32) &Event_Cmd28_SetTextOffset,
                               (u32) &Event_Cmd29_PaletteEffect,
                               (u32) &Event_Cmd2A_ShakePortraits,
                               (u32) &Event_Cmd2B_ShakeBackground,
                               (u32) &Event_Cmd2C_ScrollBackground,
                               (u32) &Event_Cmd2D_Music,
                               (u32) &Event_Cmd2E_SetMusicVolume,
                               (u32) &Event_Cmd2F_SetTransition,
                               (u32) &Event_Cmd30_PlaySound,
                               (u32) &Event_Cmd31_TouchAreaPrompt,
                               (u32) &Event_Cmd32_WaitInput,
                               (u32) &Event_Cmd33_WaitPaletteEffects,
                               (u32) &Event_CmdUnused_Yield,
                               (u32) &Event_CmdUnused_Yield,
                               (u32) &Event_CmdUnused_Yield,
                               (u32) &Event_CmdUnused_Yield,
                               (u32) &Event_CmdUnused_Yield,
                               (u32) &Event_CmdUnused_Yield,
                               (u32) &Event_Cmd3A_StartObjectScript,
                               (u32) &Event_Cmd3B_RunObjectScript,
                               (u32) &Event_Cmd3C_Yield,
                               (u32) &Event_CmdUnused_Yield,
                               (u32) &Event_CmdUnused_Yield,
                               (u32) &Event_CmdUnused_Yield,
                               (u32) &Event_CmdUnused_Yield,
                               (u32) &Event_CmdUnused_Yield,
                               (u32) &Event_CmdUnused_Yield,
                               (u32) &Event_CmdUnused_Yield,
                               (u32) &Event_CmdUnused_Yield,
                               (u32) &Event_Cmd45_ShowContinueCursor,
                               (u32) &Event_CmdUnused_Yield,
                               (u32) &Event_CmdUnused_Yield,
                               (u32) &Event_CmdUnused_Yield,
                               (u32) &Event_CmdUnused_Yield,
                               (u32) &Event_CmdUnused_Yield,
                               (u32) &Event_Cmd4B_PrepareCredits,
                               (u32) &Event_Cmd4C_StartCredits,
                               (u32) &Event_Cmd4D_WaitCreditsEnd,
                               (u32) &Event_Cmd4E_WaitCreditsPosition,
                               (u32) &Event_Cmd4F_ShowPortrait,
                               (u32) &Event_Cmd50_FadeOutPortrait,
                               (u32) &Event_Cmd51_StopSound,
                               (u32) &Event_Cmd52_SetTransitionWithSound};
