#include "game_state.h"
#include "m2c.h"
#include "ov117_state.h"

extern MemoCharacterRowRaw sMemoCharacterList[];
extern MemoCharacterRowRaw sMemoCharacterListSource[];

void Memo_MarkCharacterRead(s32 characterId) {
    s32 i;
    MemoCharacterRowRaw *source;
    MemoCharacterRowRaw *row;
    s32 j;
    s32 offset;
    s32 k;
    source = sMemoCharacterListSource;
    for (i = 0; i < 0x64; i++, source++) {
        if (source->isValid != 0 && characterId == source->id) {
            source->isNew = 0;
        }
    }
    row = sMemoCharacterList;
    for (j = 0; j < 0x64; j++, row++) {
        if (row->isValid != 0 && characterId == row->id) {
            row->isNew = 0;
        }
    }
    for (k = 0, offset = k; k < 0xF0; k++, offset += 2) {
        EncyclopediaEntry *entry = (EncyclopediaEntry *) ((u8 *) gGameData->save->encyclopedia + offset);
        if (entry->unk_0_0 != 0 && !(entry->unk_0_12 & 1)) {
            u32 id = entry->idx;
            if (gMemoProfileTable[id].kind == 0 && id == characterId) {
                entry->unk_0_1 = 0;
            }
        }
    }
}
