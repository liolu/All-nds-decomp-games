/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct EventUnitEntry {
    u32 groupNo : 5;
    u32 unk_0_5 : 3;
    u32 isExtra : 1;
    u32 unk_0_9 : 23;
    u8 unk_4;
    u8 charNo;
    u8 pad[10];
} EventUnitEntry;
typedef struct EventUnitList {
    u32 pad;
    s32 count;
    EventUnitEntry entries[1];
} EventUnitList;
s32 Get_aONEOBJadrsByCharno(s32);
void AppearOneUnit(EventUnitEntry *, s32);

void SetEventObjPosOne(EventUnitList *list, u32 groupNo) {
    EventUnitEntry *entry = list->entries;
    s32 count             = list->count;
    s32 charNo;
    if (count != 0) {
        do {
            if (groupNo == entry->groupNo) {
                if (entry->isExtra) {
                    charNo = entry->charNo + 0xF00;
                } else {
                    charNo = entry->charNo;
                }
                if (Get_aONEOBJadrsByCharno(charNo) == 0) {
                    AppearOneUnit(entry, charNo);
                }
            }
            entry++;
            count--;
        } while (count != 0);
    }
    gBattle->eventUnitsFadeIn = 0;
}
