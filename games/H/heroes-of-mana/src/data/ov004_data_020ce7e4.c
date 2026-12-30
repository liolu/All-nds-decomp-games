/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 SharedPtrCtrl_TexPlayer_DeleteDtor[];
extern u8 SharedPtrCtrl_TexPlayer_Dtor[];
extern u8 NullTexAnimPlayer_Update[];
extern u8 NullTexAnimPlayer_GetFrame[];
extern u8 NullTexAnimPlayer_GetFrameCount[];
extern u8 NullTexAnimPlayer_Reset[];
extern u8 NullTexAnimPlayer_GetPalette[];
extern u8 NullTexAnimPlayer_GetTexture[];
extern u8 NullColorPlayer_Update[];
extern u8 NullColorPlayer_GetFrame[];
extern u8 NullColorPlayer_GetFrameCount[];
extern u8 NullColorPlayer_Reset[];
extern u8 NullColorPlayer_GetColor[];
extern u8 NullColorPlayer_Destruct[];
extern u8 NullColorPlayer_DeleteDtor[];
extern u8 NullTexAnimPlayer_Destruct[];
extern u8 NullTexAnimPlayer_DeleteDtor[];

u32 gNullColorPlayerVtable[9]    = {(u32) &NullColorPlayer_Destruct,
                                    (u32) &NullColorPlayer_DeleteDtor,
                                    (u32) &NullColorPlayer_GetColor,
                                    (u32) &NullColorPlayer_Reset,
                                    (u32) &NullColorPlayer_GetFrameCount,
                                    (u32) &NullColorPlayer_GetFrame,
                                    (u32) &NullColorPlayer_Update,
                                    0x00000000,
                                    0x00000000};
u32 gNullTexAnimPlayerVtable[20] = {(u32) &NullTexAnimPlayer_Destruct,
                                    (u32) &NullTexAnimPlayer_DeleteDtor,
                                    (u32) &NullTexAnimPlayer_GetTexture,
                                    (u32) &NullTexAnimPlayer_GetPalette,
                                    (u32) &NullTexAnimPlayer_Reset,
                                    (u32) &NullTexAnimPlayer_GetFrameCount,
                                    (u32) &NullTexAnimPlayer_GetFrame,
                                    (u32) &NullTexAnimPlayer_Update,
                                    0x00000000,
                                    0x00000000,
                                    (u32) &SharedPtrCtrl_TexPlayer_Dtor,
                                    (u32) &SharedPtrCtrl_TexPlayer_DeleteDtor,
                                    0x00000000,
                                    0x00000000,
                                    0x00000000,
                                    0x00000000,
                                    0x00000000,
                                    0x00000000,
                                    0x00000000,
                                    0x00000000};
