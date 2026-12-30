/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 FS_SeekFile(s32 *, s32, s32);
s32 OS_AllocFromHeap(s32, s32, s32);
s32 OS_Terminate();
s32 FS_ReadFile(s32 *, s32, s32);
extern M2C_UNK gSkanaFile;

s32 ReadOneFontData(void *charCodeArg, void *fontPosArg, s32 unused) {
    s32 glyph;
    s32 fontPos;
    s32 charCode;

    charCode = charCodeArg;
    fontPos  = fontPosArg;
    glyph    = OS_AllocFromHeap(0, -1, 0x80);
    if (FS_SeekFile(&gSkanaFile, fontPos + (charCode << 7), 0) == 0) {
        OS_Terminate();
    }
    if (FS_ReadFile(&gSkanaFile, glyph, 0x80) == 0) {
        OS_Terminate();
    }
    return glyph;
}
