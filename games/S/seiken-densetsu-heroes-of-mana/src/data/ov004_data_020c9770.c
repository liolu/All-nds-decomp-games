/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 SinFCurvePlayer_GetValue[];
extern u8 SinFCurvePlayer_Reset[];
extern u8 SinFCurvePlayer_GetFrameCount[];
extern u8 SinFCurvePlayer_GetFrame[];
extern u8 SinFCurvePlayer_Update[];
extern u8 SinFCurvePlayer_Destruct[];
extern u8 SinFCurvePlayer_DeleteDtor[];

u32 gSinFCurvePlayerVtable[9] = {(u32) &SinFCurvePlayer_Destruct,
                                 (u32) &SinFCurvePlayer_DeleteDtor,
                                 (u32) &SinFCurvePlayer_GetValue,
                                 (u32) &SinFCurvePlayer_Reset,
                                 (u32) &SinFCurvePlayer_GetFrameCount,
                                 (u32) &SinFCurvePlayer_GetFrame,
                                 (u32) &SinFCurvePlayer_Update,
                                 0x00000000,
                                 0x00000000};
