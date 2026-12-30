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
} MonsterSource;

typedef struct {
    u16 isValid : 1;
    u16 isNew : 1;
    u16 id : 10;
    u16 flags : 4;
} SavedProfile;

typedef struct {
    u8 unk_0[0xec0];
    u8 rowCount;
    u8 unk_EC1[7];
    u32 unk_EC8_0 : 10;
    u32 scrollMode : 8;
    u32 unk_EC8_18 : 14;
} ListInfoView;

typedef struct {
    u8 unk_0[0x784];
    struct {
        s16 x;
        s16 y;
        u32 unk_4;
    } spriteOffsets[0xEF];
    u8 unk_EFC[4];
    u8 rowNameCache[12];
} MonsterListView;
extern MonsterListView sMemoMonsterList;
extern ListInfoView sMemoMonsterListInfo;
extern MonsterSource sMemoMonsterListSource[];
extern MemoMonsterBarParams sMemoMonsterBarParams;
extern u8 sMemoMonsterScroll[];

void Memo_ResetScrollState(u8 *);

void Memo_BuildMonsterList(void) {
    s32 count;
    s32 offset;
    s32 i;
    MonsterSource *row;
    SavedProfile *saved;
    GameData *gameData;
    SavedProfile *entry;

    for (i = 0; i < 0xF0; i++) {
        sMemoMonsterListSource[i].isNew    = 0;
        sMemoMonsterListSource[i].isValid  = 0;
        sMemoMonsterListSource[i].selected = 0;
    }
    for (i = 0; i < 12; i++) {
        sMemoMonsterList.rowNameCache[i] = 0xFF;
    }
    Memo_ResetScrollState(sMemoMonsterScroll);
    sMemoMonsterBarParams.barY         = 0x38;
    sMemoMonsterBarParams.barHeight    = 0x60;
    sMemoMonsterBarParams.visibleLines = 6;
    sMemoMonsterBarParams.linesPerStep = 2;
    sMemoMonsterBarParams.stepHeight   = -0x18;
    sMemoMonsterListInfo.scrollMode    = 4;
    row                                = sMemoMonsterListSource;
    gameData                           = gGameData;
    for (i = 0, count = 0, offset = 0; i < 0xF0; i++, offset += 2) {
        saved = (SavedProfile *) (((u8 *) gameData->save) + 0xAC8);
        entry = (SavedProfile *) ((u8 *) saved + offset);
        if (entry->isValid && !(entry->flags & 1) && gMemoProfileTable[entry->id].kind == 1) {
            row->isValid  = 1;
            row->isNew    = entry->isNew;
            row->id       = entry->id;
            row->number   = gMemoProfileTable[entry->id].number;
            row->unk_0_21 = gMemoProfileTable[entry->id].unk_3;
            row++;
            sMemoMonsterList.spriteOffsets[count].x = gMemoProfileTable[entry->id].offsetX;
            sMemoMonsterList.spriteOffsets[count].y = gMemoProfileTable[entry->id].offsetY;
            count++;
        }
    }
    sMemoMonsterListInfo.rowCount      = count;
    sMemoMonsterBarParams.currentIndex = -1;
    sMemoMonsterBarParams.sortMode     = 6;
}
