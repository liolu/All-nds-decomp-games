#include "game_state.h"
#include "m2c.h"
#include "ov117_state.h"

typedef struct TopicSaveEntry {
    u16 isValid : 1;
    u16 isNew : 1;
    u16 id : 8;
    u16 unk_0_10 : 6;
} TopicSaveEntry;

extern MemoTopicSourceRow sMemoTopicListSource[100];
extern MemoTopicSourceRow sMemoTopicList[100];

void Memo_MarkTopicRead(u32 topicId) {
    s32 i;
    MemoTopicSourceRow *source;
    s32 offset;
    s32 k;
    MemoTopicSourceRow *row;
    s32 j;
    source = sMemoTopicListSource;
    for (i = 0; i < 100; i++, source++) {
        if (source->isValid) {
            if (topicId == source->id) {
                source->isNew = 0;
            }
        }
    }
    row = sMemoTopicList;
    for (j = 0; j < 100; j++, row++) {
        if (row->isValid) {
            if (topicId == row->id) {
                row->isNew = 0;
            }
        }
    }
    offset = k = 0;
    for (; k < 100; k++, offset += 2) {
        TopicSaveEntry *entry = (TopicSaveEntry *) (((u8 *) gGameData->save) + 0xa00 + offset);
        if (entry->isValid) {
            if ((entry->unk_0_10 & 1) == 0 && topicId == entry->id) {
                entry->isNew = 0;
            }
        }
    }
}
