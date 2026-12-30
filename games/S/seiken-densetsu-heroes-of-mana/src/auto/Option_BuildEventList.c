/* compiler: 2.0/sp1p5 */
#include "game_state.h"
#include "m2c.h"
#include "ov115_state.h"

typedef struct {
    u8 unk_0[0x2E];
    u16 trackLength;
    u8 unk_30[4];
    s16 scrollStep;
    s16 rowScrollY;
    u16 trackY;
    u16 visibleRows;
    s16 unk_3C;
    u16 unk_3E_0 : 1;
    u16 keepNewMarks : 1;
    u16 unk_3E_2 : 14;
} EventListUi;

typedef struct {
    u8 unk_0[0x428];
    u8 count;
    u8 unk_429[7];
    u32 unk_b0 : 10;
    u32 mode : 8;
    u32 unk_b18 : 14;
} EventListConfig;

extern EventListUi sOptionEventListInitBase;
extern u8 sOptionEventScrollbar[];
extern EventListConfig sOptionConfig;
extern u8 gOptionEventFlagTable[];

void Option_ResetScrollbar(void *);

void Option_BuildEventList(s32 keepMarks) {
    s32 i;
    s32 count;
    u8 *flag;
    OptionEventEntry *entry;
    GameData *gameData;
    OptionEventEntry *clearEntry;

    clearEntry = sOptionEventList.cells;
    for (i = 0; i < 0x100; i++) {
        if (keepMarks == 0 && !sOptionEventListInitBase.keepNewMarks) {
            clearEntry->isNew = 0;
        }
        clearEntry->shown = 0;
        clearEntry->sel   = 0;
        clearEntry++;
    }
    for (i = 0; i < 12; i++) {
        sOptionEventList.rowEventIds[i] = 0xFF;
    }
    Option_ResetScrollbar(sOptionEventScrollbar);
    sOptionEventListInitBase.trackY      = 0x38;
    sOptionEventListInitBase.trackLength = 0x60;
    sOptionEventListInitBase.visibleRows = 6;
    sOptionEventListInitBase.scrollStep  = 2;
    sOptionEventListInitBase.rowScrollY  = -24;
    sOptionConfig.mode                   = 2;
    gameData                             = gGameData;
    flag                                 = gOptionEventFlagTable;
    entry                                = sOptionEventList.cells;
    for (count = i = 0; i < 0x100; i++) {
        if (*flag == 0xFF) {
            break;
        }
        if (i >= gameData->save->helpMessageMax) {
            break;
        }
        if (keepMarks == 0 && !sOptionEventListInitBase.keepNewMarks && i >= gameData->save->lim) {
            entry->isNew = 1;
        }
        entry->shown       = 1;
        entry->nameIndex   = i + 1;
        entry->eventNumber = i + 1;
        entry++;
        count++;
        flag++;
    }
    sOptionConfig.count             = count;
    sOptionEventListInitBase.unk_3C = -1;
}
