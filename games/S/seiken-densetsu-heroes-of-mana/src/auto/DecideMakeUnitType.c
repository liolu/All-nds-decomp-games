/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    s32 count;
    s32 ids[1];
} UnitList;

extern u8 gUnitTypeClassTable[];

void *OS_AllocFromHeap(u32, s32, s32);
void MIi_CpuClear16(s16, void *, s32);
void OS_FreeToHeap(u32, s32, void *);
s32 GetRnd(void);

s32 DecideMakeUnitType(Nation *nation, UnitList *unitList) {
    s32 *weights;
    s32 pick;
    s32 k;
    s32 i;
    s32 count;
    s32 id;
    s32 j;
    u8 classNo;
    s32 lastType;
    s32 weight;
    s32 roll;

    if (unitList->count == 0) {
        return 0;
    }
    weights = OS_AllocFromHeap(0, -1, 0x20);
    MIi_CpuClear16(0, weights, 0x20);
    count = 0;
    for (i = 0; i < unitList->count; i++) {
        id      = unitList->ids[i];
        classNo = gUnitTypeClassTable[id];
        if (classNo != 5) {
            count++;
            weights[id] = gBattle->buildTables[nation->nationNo][classNo + 0xF];
        }
    }
    if (count == 0) {
        if (weights != 0) {
            OS_FreeToHeap(0, -1, weights);
        }
        return 0;
    }
    for (i = 0; i < 8; i++) {
        if (weights[i] == 0) {
            j = i;
            do {
                if (j == 0) {
                    j = 7;
                } else {
                    j--;
                }
            } while (weights[j] == 0);
            weights[j] += gBattle->buildTables[nation->nationNo][gUnitTypeClassTable[i] + 0xF];
        }
    }
    lastType = 0;
    roll     = GetRnd() % 100;
    for (pick = 0; pick < 8; pick++) {
        weight = weights[pick];
        if (weight != 0) {
            if (weight > roll) {
                break;
            }
            lastType = pick;
            roll -= weight;
        }
    }
    if (pick >= 8) {
        pick = lastType;
    }
    if (weights != 0) {
        OS_FreeToHeap(0, -1, weights);
    }
    return pick;
}
