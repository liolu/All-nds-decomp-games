/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 EnvelopeFCurvePlayer_GetValue[];
extern u8 EnvelopeFCurvePlayer_Reset[];
extern u8 EnvelopeFCurvePlayer_GetFrameCount[];
extern u8 EnvelopeFCurvePlayer_GetFrame[];
extern u8 EnvelopeFCurvePlayer_Update[];
extern u8 EnvelopeFCurvePlayer_Destruct[];
extern u8 EnvelopeFCurvePlayer_DeleteDtor[];

u32 gEnvelopeFCurvePlayerVtable[9] = {(u32) &EnvelopeFCurvePlayer_Destruct,
                                      (u32) &EnvelopeFCurvePlayer_DeleteDtor,
                                      (u32) &EnvelopeFCurvePlayer_GetValue,
                                      (u32) &EnvelopeFCurvePlayer_Reset,
                                      (u32) &EnvelopeFCurvePlayer_GetFrameCount,
                                      (u32) &EnvelopeFCurvePlayer_GetFrame,
                                      (u32) &EnvelopeFCurvePlayer_Update,
                                      0x00000000,
                                      0x00000000};
