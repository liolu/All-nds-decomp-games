/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
extern ExtBgPaletteTransfer *OS_AllocFromHeap(u32, s32, s32);
extern void MIi_CpuClear16(s16, ExtBgPaletteTransfer *, s32);
void SetExtBGPaletteData(s32 src, s32 dst, u32 size, u32 flag) {
    ExtBgPaletteTransfer *node = OS_AllocFromHeap(0, -1, 16);
    MIi_CpuClear16(0, node, 16);
    node->sizeAndFlag              = (node->sizeAndFlag & 0x7FFFFFFF) | (flag << 31);
    node->src                      = src;
    node->dst                      = dst;
    node->sizeAndFlag              = (node->sizeAndFlag & 0x80000000) | (size & 0x7FFFFFFF);
    node->next                     = gBattle->extBgPaletteTransfers;
    gBattle->extBgPaletteTransfers = node;
}
