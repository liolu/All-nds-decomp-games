/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 ObjMotion_Destruct[];
extern u8 ObjMotion_DeleteDtor[];
extern u8 ObjMotion_GetDuration[];
extern u8 ObjMotion_GetFrame[];
extern u8 ObjMotion_Update[];
extern u8 NullMotionPlayer_Update[];
extern u8 NullMotionPlayer_GetFrame[];
extern u8 NullMotionPlayer_GetFrameCount[];
extern u8 NullMotionPlayer_GetScale[];
extern u8 NullMotionPlayer_GetRotation[];
extern u8 NullMotionPlayer_GetPosition[];

u32 gObjMotionVtable[7]         = {(u32) &ObjMotion_Destruct,
                                   (u32) &ObjMotion_DeleteDtor,
                                   (u32) &ObjMotion_GetDuration,
                                   (u32) &ObjMotion_GetFrame,
                                   (u32) &ObjMotion_Update,
                                   0x00000000,
                                   0x00000000};
u32 gNullMotionPlayerVtable[16] = {(u32) &NullMotionPlayer_GetPosition,
                                   (u32) &NullMotionPlayer_GetRotation,
                                   (u32) &NullMotionPlayer_GetScale,
                                   (u32) &NullMotionPlayer_GetFrameCount,
                                   (u32) &NullMotionPlayer_GetFrame,
                                   (u32) &NullMotionPlayer_Update,
                                   0x00000000,
                                   0x00000000,
                                   0x00000000,
                                   0x00000000,
                                   0x00000000,
                                   0x00000000,
                                   0x00000000,
                                   0x00000000,
                                   0x00000000,
                                   0x00000000};
