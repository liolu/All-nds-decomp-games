#include "m2c.h"

void InitCharCanvas(s32, s32, s32, s32, s32, void *, void *, void *, s32);
extern M2C_UNK DrawGlyphLine;
extern M2C_UNK ClearContinuous;
extern M2C_UNK ClearAreaLine;

void NNS_G2dCharCanvasInitForBG(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    InitCharCanvas(a0, a1, a2, a3, a4, &DrawGlyphLine, &ClearContinuous, &ClearAreaLine, a2);
}
