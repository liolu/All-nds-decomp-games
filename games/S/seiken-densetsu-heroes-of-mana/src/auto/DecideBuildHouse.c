/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    s32 count;
    s32 types[1];
} FacilityList;

s32 *OS_AllocFromHeap(s32, s32, s32);
void MIi_CpuClear16(s32, void *, s32);
void OS_FreeToHeap(s32, s32, void *);
s32 GetRnd(void);

s32 DecideBuildHouse(Nation *nation, FacilityList *list) {
    s32 *weights;
    s32 lastType;
    s32 pick;
    s32 i;
    s32 j;
    s32 type;
    s32 roll;
    s32 count;

    if (list->count == 0) {
        return 9;
    }
    weights = OS_AllocFromHeap(0, -1, 0x18);
    MIi_CpuClear16(0, weights, 0x18);
    count = 0;
    for (i = 0; i < list->count; i++) {
        type = list->types[i];
        if (type <= 5) {
            s32 weight = gBattle->buildTables[nation->nationNo][type + 9];
            if (weight != 0) {
                weights[type] = weight;
                count++;
            }
        }
    }
    if (count == 0) {
        if (weights != 0) {
            OS_FreeToHeap(0, -1, weights);
        }
        return 9;
    }
    for (i = 0; i <= 5; i++) {
        if (weights[i] == 0) {
            j = i;
            do {
                if (j == 0) {
                    j = 5;
                } else {
                    j--;
                }
            } while (weights[j] == 0);
            weights[j] += gBattle->buildTables[nation->nationNo][i + 9];
        }
    }
    lastType = 0;
    roll     = GetRnd() % 100;
    for (pick = 0; pick <= 5; pick++) {
        if (weights[pick] != 0) {
            if (weights[pick] > roll) {
                break;
            }
            lastType = pick;
            roll -= weights[pick];
        }
    }
    if (pick > 5) {
        pick = lastType;
    }
    if (weights != 0) {
        OS_FreeToHeap(0, -1, weights);
    }
    return pick;
}
