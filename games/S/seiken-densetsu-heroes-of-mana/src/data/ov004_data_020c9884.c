/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 KeyingColorCurvePlayer_Destruct[];
extern u8 KeyingColorCurvePlayer_DeleteDtor[];
extern u8 KeyingColorCurvePlayer_GetColor[];
extern u8 KeyingColorCurvePlayer_Reset[];
extern u8 KeyingColorCurvePlayer_GetFrameCount[];
extern u8 KeyingColorCurvePlayer_GetFrame[];
extern u8 KeyingColorCurvePlayer_Update[];

u32 gKeyingColorCurvePlayerVtable[9] = {(u32) &KeyingColorCurvePlayer_Destruct,
                                        (u32) &KeyingColorCurvePlayer_DeleteDtor,
                                        (u32) &KeyingColorCurvePlayer_GetColor,
                                        (u32) &KeyingColorCurvePlayer_Reset,
                                        (u32) &KeyingColorCurvePlayer_GetFrameCount,
                                        (u32) &KeyingColorCurvePlayer_GetFrame,
                                        (u32) &KeyingColorCurvePlayer_Update,
                                        0x00000000,
                                        0x00000000};
