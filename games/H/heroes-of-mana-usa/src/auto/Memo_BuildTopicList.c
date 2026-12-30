/* compiler: 2.0/sp1p5 */
#include "game_state.h"
#include "m2c.h"
#include "ov117_state.h"

typedef struct {
    u16 isValid : 1;
    u16 isNew : 1;
    u16 id : 8;
    u16 flags : 6;
} TopicSaveEntry;

typedef struct {
    u8 unk_0[0x3E];
    u16 barHeight;
    u32 unk_40_0 : 10;
    u32 textScrollMode : 8;
    u32 unk_40_18 : 14;
    u16 linesPerStep;
    u16 stepHeight;
    u16 barY;
    u16 visibleLines;
    u8 unk_4C[0xE84 - 0x4C];
    u8 rowCount;
    u8 unk_E85[0xE8C - 0xE85];
    u32 unk_E8C_0 : 10;
    u32 scrollMode : 8;
    u32 unk_E8C_18 : 14;
} TopicBuffersView;

extern MemoTopicSourceRow sMemoTopicListSource[];
extern u8 sMemoTopicList[];
extern u8 sMemoTopicText[];
extern TopicBuffersView sMemoBuffers;
extern u8 sMemoTopicScroll[];
extern MemoTopicBarParams sMemoTopicBarParams;
extern u8 gMemoTopicNumberTable[];

void Memo_ResetScrollState(void *);

void Memo_BuildTopicList(void) {
    u8 *nameCache;
    s32 i;
    MemoTopicSourceRow *row;
    s32 count;
    TopicSaveEntry *entry;

    row = sMemoTopicListSource;
    i   = 0;
    do {
        i++;
        row->isNew    = 0;
        row->isValid  = 0;
        row->selected = 0;
        row++;
    } while (i < 100);
    nameCache = sMemoTopicList;
    i         = 0;
    do {
        i++;
        nameCache[0x640] = 0xFF;
        nameCache++;
    } while (i < 12);
    Memo_ResetScrollState(sMemoTopicText);
    sMemoBuffers.barY           = 0x38;
    sMemoBuffers.barHeight      = 0x60;
    sMemoBuffers.visibleLines   = 9;
    sMemoBuffers.linesPerStep   = 1;
    sMemoBuffers.stepHeight     = 0x10;
    sMemoBuffers.textScrollMode = 1;
    Memo_ResetScrollState(sMemoTopicScroll);
    sMemoTopicBarParams.barY         = 0x38;
    sMemoTopicBarParams.barHeight    = 0x60;
    sMemoTopicBarParams.visibleLines = 6;
    sMemoTopicBarParams.linesPerStep = 2;
    sMemoTopicBarParams.stepHeight   = sMemoTopicBarParams.linesPerStep - 0x1A;
    sMemoBuffers.scrollMode          = 3;
    i                                = 0;
    count                            = 0;
    do {
        entry = &((TopicSaveEntry *) ((u8 *) gGameData->save + 0xA00))[i];
        if (entry->isValid != 0 && !(entry->flags & 1)) {
            sMemoTopicListSource[count].isValid = 1;
            sMemoTopicListSource[count].isNew   = entry->isNew;
            sMemoTopicListSource[count].id      = entry->id;
            sMemoTopicListSource[count].number  = gMemoTopicNumberTable[entry->id];
            count++;
        }
        i++;
    } while (i < 100);
    sMemoBuffers.rowCount            = count;
    sMemoTopicBarParams.currentIndex = -1;
    sMemoTopicBarParams.sortMode     = 3;
}
