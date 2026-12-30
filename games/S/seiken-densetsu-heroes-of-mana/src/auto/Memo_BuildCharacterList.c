/* compiler: 2.0/sp1p5 */
#include "game_state.h"
#include "m2c.h"
#include "ov117_state.h"

typedef struct {
    u32 isNew : 1;
    u32 isValid : 1;
    u32 selected : 1;
    u32 id : 9;
    u32 number : 9;
    u32 unk_0_21 : 1;
    u32 unk_0_22 : 10;
    u32 unk_4;
} CharacterSource;

typedef struct {
    u8 unk_0[0x210];
    u32 unk_210_0 : 10;
    u32 scrollMode : 8;
    u32 unk_210_18 : 14;
} ListBuffersView;

typedef struct {
    u8 unk_0[0x4e8];
    u8 rowCount;
    u8 unk_4E9[7];
    u32 unk_4F0_0 : 10;
    u32 scrollMode : 8;
    u32 unk_4F0_18 : 14;
} ListInfoView;

extern CharacterSource sMemoCharacterListSource[];
extern MemoCharacterList sMemoCharacterList;
extern u8 sMemoCharacterView[];
extern MemoListBarParams sMemoListBarParams;
extern ListBuffersView sMemoBuffers;
extern u8 sMemoCharacterScroll[];
extern MemoCharacterBarParams sMemoCharacterBarParams;
extern ListInfoView sMemoCharacterListInfo;
extern void Memo_ResetScrollState(void *);

void Memo_BuildCharacterList(void) {
    s32 count;
    s32 offset;
    CharacterSource *row;
    GameData *gameData;
    s32 i;
    for (i = 0; i < 100; i++) {
        sMemoCharacterListSource[i].isNew    = 0;
        sMemoCharacterListSource[i].isValid  = 0;
        sMemoCharacterListSource[i].selected = 0;
    }
    for (i = 0; i < 12; i++) {
        sMemoCharacterList.rowNameCache[i] = 0xff;
    }
    Memo_ResetScrollState(sMemoCharacterView);
    sMemoListBarParams.barY         = 0x38;
    sMemoListBarParams.barHeight    = 0x60;
    sMemoListBarParams.visibleLines = 9;
    sMemoListBarParams.linesPerStep = 1;
    sMemoListBarParams.stepHeight   = 0x10;
    sMemoBuffers.scrollMode         = 1;
    Memo_ResetScrollState(sMemoCharacterScroll);
    i                                    = 0;
    sMemoCharacterBarParams.barY         = 0x38;
    sMemoCharacterBarParams.barHeight    = 0x60;
    sMemoCharacterBarParams.visibleLines = 6;
    sMemoCharacterBarParams.linesPerStep = 2;
    sMemoCharacterBarParams.stepHeight   = -24;
    sMemoCharacterListInfo.scrollMode    = 2;
    gameData                             = gGameData;
    row                                  = sMemoCharacterListSource;
    count                                = 0;
    offset                               = 0;
    for (; i < 0xf0; i++) {
        EncyclopediaEntry *entry = (EncyclopediaEntry *) ((u8 *) gameData->save->encyclopedia + offset);
        if (entry->unk_0_0 != 0 && !(entry->unk_0_12 & 1) && gMemoProfileTable[entry->idx].kind == 0) {
            count++;
            row->isValid  = 1;
            row->isNew    = entry->unk_0_1;
            row->id       = entry->idx;
            row->number   = gMemoProfileTable[entry->idx].number;
            row->unk_0_21 = gMemoProfileTable[entry->idx].unk_3;
            row++;
        }
        offset += 2;
    }
    sMemoCharacterListInfo.rowCount      = count;
    sMemoCharacterBarParams.currentIndex = -1;
    sMemoCharacterBarParams.pageState &= ~0xff;
}
