/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 SharedPtrCtrl_GetDeleterNull[];
extern u8 SharedPtrCtrl_DisposeNoop[];
extern u8 SharedPtrCtrl_GetZero[];
extern u8 KeyingColorKey_Destruct[];
extern u8 KeyingColorKey_Load[];
extern u8 KeyingColorKey_DeleteDtor[];
extern u8 KeyingMotionPlayer_Destruct[];
extern u8 KeyingMotionPlayer_DeleteDtor[];
extern u8 KeyingMotionPlayer_GetPosition[];
extern u8 KeyingMotionPlayer_GetRotation[];
extern u8 KeyingMotionPlayer_GetScale[];
extern u8 KeyingMotionPlayer_Reset[];
extern u8 KeyingMotionPlayer_GetFrameCount[];
extern u8 KeyingMotionPlayer_GetFrame[];
extern u8 KeyingMotionPlayer_Update[];

u32 gKeyingColorKeyVtable[8]      = {(u32) &KeyingColorKey_Destruct,
                                     (u32) &KeyingColorKey_DeleteDtor,
                                     (u32) &SharedPtrCtrl_GetZero,
                                     (u32) &SharedPtrCtrl_DisposeNoop,
                                     (u32) &SharedPtrCtrl_GetDeleterNull,
                                     (u32) &KeyingColorKey_Load,
                                     0x00000000,
                                     0x00000000};
u32 gKeyingMotionPlayerVtable[11] = {(u32) &KeyingMotionPlayer_GetPosition,
                                     (u32) &KeyingMotionPlayer_GetRotation,
                                     (u32) &KeyingMotionPlayer_GetScale,
                                     (u32) &KeyingMotionPlayer_GetFrameCount,
                                     (u32) &KeyingMotionPlayer_GetFrame,
                                     (u32) &KeyingMotionPlayer_Update,
                                     (u32) &KeyingMotionPlayer_Destruct,
                                     (u32) &KeyingMotionPlayer_DeleteDtor,
                                     (u32) &KeyingMotionPlayer_Reset,
                                     0x00000000,
                                     0x00000000};
