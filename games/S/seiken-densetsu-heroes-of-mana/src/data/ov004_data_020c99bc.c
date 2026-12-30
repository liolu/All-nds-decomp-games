/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 TexAnimPlayer_Destruct[];
extern u8 TexAnimPlayer_DeleteDtor[];
extern u8 TexAnimPlayer_GetTexture[];
extern u8 TexAnimPlayer_GetPalette[];
extern u8 TexAnimPlayer_Reset[];
extern u8 TexAnimPlayer_GetFrameCount[];
extern u8 TexAnimPlayer_GetFrame[];
extern u8 TexAnimPlayer_Update[];

u32 gTexAnimPlayerVtable[10] = {(u32) &TexAnimPlayer_Destruct,
                                (u32) &TexAnimPlayer_DeleteDtor,
                                (u32) &TexAnimPlayer_GetTexture,
                                (u32) &TexAnimPlayer_GetPalette,
                                (u32) &TexAnimPlayer_Reset,
                                (u32) &TexAnimPlayer_GetFrameCount,
                                (u32) &TexAnimPlayer_GetFrame,
                                (u32) &TexAnimPlayer_Update,
                                0x00000000,
                                0x00000000};
