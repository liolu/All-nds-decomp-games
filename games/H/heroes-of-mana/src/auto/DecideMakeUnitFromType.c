/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

extern u8 sUnitTypeVariantTable[];

void *OS_AllocFromHeap(u32, s32, s32);
void MIi_CpuClear16(s32, void *, s32);
void OS_FreeToHeap(u32, s32, void *);
s32 GetRnd(void);

u8 DecideMakeUnitFromType(Nation *nation, s32 type) {
    s32 *weights;
    s32 base;
    s32 i, j, lastIndex, pick, count, roll;
    s32 classNo;
    u8 *entry;

    if (type >= 8) {
        return 0;
    }
    classNo = sUnitTypeVariantTable[type];
    if (classNo == 6) {
        return 0;
    }
    weights = OS_AllocFromHeap(0, -1, 12);
    MIi_CpuClear16(0, weights, 12);
    base  = classNo * 6;
    count = 0;
    for (i = 0; i < 3; i++) {
        entry = (u8 *) ((s32) gBattle->buildTables[nation->nationNo] + base);
        if (((u8 *) gGameData->unitParams)[entry[i * 2 + 0x14] * 32 + 0x15] <= nation->trent) {
            weights[i] = entry[i * 2 + 0x15];
            count++;
        }
    }
    if (count == 0) {
        if (weights != NULL) {
            OS_FreeToHeap(0, -1, weights);
        }
        return 0;
    }
    for (i = 0; i < 3; i++) {
        if (weights[i] == 0) {
            j = i;
            do {
                if (j == 0) {
                    j = 2;
                } else {
                    j--;
                }
            } while (weights[j] == 0);
            weights[j] += gBattle->buildTables[nation->nationNo][base + i * 2 + 0x15];
        }
    }
    lastIndex = 0;
    roll      = GetRnd() % 100;
    for (pick = lastIndex; pick < 3; pick++) {
        if (weights[pick] != 0) {
            if (weights[pick] > roll) {
                break;
            }
            lastIndex = pick;
            roll -= weights[pick];
        }
    }
    if (pick >= 3) {
        pick = lastIndex;
    }
    if (weights != NULL) {
        OS_FreeToHeap(0, -1, weights);
    }
    return gBattle->buildTables[nation->nationNo][base + pick * 2 + 0x14];
}
