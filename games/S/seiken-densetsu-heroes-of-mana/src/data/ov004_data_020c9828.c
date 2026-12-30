/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 KeyingFCurvePlayer_Reset[];
extern u8 KeyingFCurvePlayer_GetFrameCount[];
extern u8 KeyingFCurvePlayer_GetFrame[];
extern u8 KeyingFCurvePlayer_Update[];
extern u8 LightWaveFCurvePlayer_Destruct[];
extern u8 LightWaveFCurvePlayer_DeleteDtor[];
extern u8 LightWaveFCurvePlayer_GetValue[];

u32 gLightWaveFCurvePlayerVtable[9] = {(u32) &LightWaveFCurvePlayer_Destruct,
                                       (u32) &LightWaveFCurvePlayer_DeleteDtor,
                                       (u32) &LightWaveFCurvePlayer_GetValue,
                                       (u32) &KeyingFCurvePlayer_Reset,
                                       (u32) &KeyingFCurvePlayer_GetFrameCount,
                                       (u32) &KeyingFCurvePlayer_GetFrame,
                                       (u32) &KeyingFCurvePlayer_Update,
                                       0x00000000,
                                       0x00000000};
