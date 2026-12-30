/* compiler: 2.0/sp1p5 */
#include "m2c.h"

/* 8-byte text records: entry i keeps its x and attr 8 * i bytes after those of entry 0 */
typedef struct TextCellView {
    u16 count;
    s16 x;
    u16 unk_4;
    u16 attr;
} TextCellView;
typedef struct TextCellList {
    s32 size;
    u8 *tiles;
    TextCellView cells[0x80];
    s32 unk_408;
} TextCellList;

void OS_FreeToHeap(s32 heap, s32 size, s32 ptr);
s32 GetFilePosForSkana(s32 a, s32 b, s32 *c);
s32 ReadOneString(s32 a, s32 b, s32 *c);
void Event_BuildTextTiles(s32 a, s32 b, s32 c, TextCellList *d);

s32 Event_MeasureStringOffset(s32 archiveNo, s32 textNo, s32 textKey) {
    s32 filePos;
    s32 length;
    TextCellList info;
    s32 text;
    s32 width;
    s32 i;
    s32 maxRight;
    s32 right;

    text = GetFilePosForSkana(archiveNo, textKey, &filePos);
    text = ReadOneString(text, textNo, &length);
    Event_BuildTextTiles(text, text + length, 2, &info);
    OS_FreeToHeap(0, -1, text);
    maxRight = 0;
    for (i = 0; i < info.cells[0].count; i++) {
        width = GET_BITS(*(u16 *) ((u8 *) &info.cells[0].attr + i * 8), 12, 2) * 2;
        if (width == 0) {
            width += 1;
        }
        right = info.cells[i].x + (width << 3);
        if (maxRight < right) {
            maxRight = right;
        }
    }
    OS_FreeToHeap(0, -1, info.tiles);
    return (-maxRight) / 2;
}
