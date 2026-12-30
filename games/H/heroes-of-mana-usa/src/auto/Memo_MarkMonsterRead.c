#include "game_state.h"
#include "m2c.h"
#include "ov117_state.h"

extern MemoMonsterRowRaw sMemoMonsterList[];
extern MemoMonsterRowRaw sMemoMonsterListSource[];

void Memo_MarkMonsterRead(s32 monsterId) {
    s32 i;
    MemoMonsterRowRaw *source;
    MemoMonsterRowRaw *row;
    s32 j;
    s32 offset;
    s32 k;
    source = sMemoMonsterListSource;
    for (i = 0; i < 0xF0; i++, source++) {
        if (source->isValid != 0 && monsterId == source->id) {
            source->isNew = 0;
        }
    }
    row = sMemoMonsterList;
    for (j = 0; j < 0xF0; j++, row++) {
        if (row->isValid != 0 && monsterId == row->id) {
            row->isNew = 0;
        }
    }
    for (k = 0, offset = k; k < 0xF0; k++, offset += 2) {
        EncyclopediaEntry *entry = (EncyclopediaEntry *) ((u8 *) gGameData->save->encyclopedia + offset);
        if (entry->unk_0_0 != 0 && !(entry->unk_0_12 & 1)) {
            u32 id = entry->idx;
            if (gMemoProfileTable[id].kind == 1 && id == monsterId) {
                entry->unk_0_1 = 0;
            }
        }
    }
}
