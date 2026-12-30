/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct UsedString {
    u8 unk_0;
    u8 screen;
    u16 firstTile;
    s16 x;
    s16 y;
    u16 lineCount;
    u16 tileCount;
    u8 widths[8];
    struct UsedString *next;
} UsedString;

extern MessageSystem *gMessage;

void MIi_CpuClear16(u32, void *, u32);
void OS_FreeToHeap(s32, s32, void *);

void deleteUseStringStOne(UsedString **link, s32 screen) {
    UsedString *node;
    UsedString *cur;
    s32 i;
    s32 line;
    u16 j;
    s32 tile;
    u32 *bitmap;

    node = *link;
    if (node == NULL) {
        return;
    }
    if (node->next != NULL) {
        deleteUseStringStOne(&node->next, screen);
    }
    if (screen != node->screen) {
        return;
    }
    cur = *link;
    {
        for (i = 0; i < cur->lineCount; i++) {
            line = 2 * i;
            MIi_CpuClear16(
                0, (u8 *) gMessage->windows[cur->screen].screenVram + (((s32) cur->y + line) << 6) + ((s32) cur->x << 1),
                cur->widths[i] << 1);
            MIi_CpuClear16(
                0, (u8 *) gMessage->windows[cur->screen].screenVram + (((s32) cur->y + line + 1) << 6) + ((s32) cur->x << 1),
                cur->widths[i] << 1);
        }
    }
    *link = cur->next;
    {
        for (j = 0; j < cur->tileCount; j++) {
            tile   = cur->firstTile + j;
            bitmap = (u32 *) ((u8 *) gMessage + cur->screen * 0xd0 + ((tile >> 5) << 2));
            bitmap[2] &= ~(1U << (tile & 31));
        }
    }
    if (cur != NULL) {
        OS_FreeToHeap(0, -1, cur);
    }
}
