/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 FS_SeekFile(s32 *, s32, s32);
s32 MIi_CpuCopy16(s32, s32, s32);
s32 OS_FreeToHeap(s32, s32, s32);
s32 OS_AllocFromHeap(s32, s32, s32);
s32 OS_Terminate();
s32 FS_ReadFile(s32 *, s32, s32);
extern M2C_UNK gSkanaFile;
extern MessageSystem *gMessage;

void SetPaletteDataToVram(void *dstArg, void *colorSetArg, s32 unused) {
    s32 buffer;
    s32 colorSet;
    s32 dst;

    dst      = dstArg;
    colorSet = colorSetArg;
    buffer   = OS_AllocFromHeap(0, -1, gMessage->paletteSetCount << 5);
    if (FS_SeekFile(&gSkanaFile, gMessage->paletteFilePos, 0) == 0) {
        OS_Terminate();
    }
    if (FS_ReadFile(&gSkanaFile, buffer, gMessage->paletteSetCount << 5) == 0) {
        OS_Terminate();
    }
    MIi_CpuCopy16(buffer + (colorSet << 5), dst, 0xA);
    if (buffer != 0) {
        OS_FreeToHeap(0, -1, buffer);
    }
}
