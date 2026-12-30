/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct CampValueList {
    s32 v[6];
} CampValueList;

extern CampValueList gScenario86CampUnitCountTable;
extern CampValueList gScenario86CampUnitOffsetTable;

s32 GetUnitStatus(s32);
void Routine_SetEvPosFadeIn(void);
void Routine_SetEvPos(s32);
void Routine_DeleteEvPos(s32);
void RecoverHpOrResourceByPer(s32, s32);

s32 Scenario86_SpawnCampReinforcements(s32 stage) {
    CampValueList counts  = gScenario86CampUnitCountTable;
    CampValueList offsets = gScenario86CampUnitOffsetTable;
    s32 *countList;
    s32 i;
    s32 j;
    s32 spawner;
    s32 unitRef;
    s32 bonusRefA;
    s32 bonusRefB;
    s32 respawned;
    s32 aliveCount;

    aliveCount = 0;
    respawned  = 0;

    for (i = 0; i < 6; i++) {
        spawner = i + 0xF04;
        if (GetUnitStatus(spawner) == 2 || GetUnitStatus(spawner) == 3) {
            countList = counts.v;
            for (j = 0; j < countList[i]; j++) {
                if (GetUnitStatus(offsets.v[i] + 0xF0E + j) == 0) {
                    respawned = 1;
                    Routine_SetEvPosFadeIn();
                    Routine_SetEvPos(offsets.v[i] + 3 + j);
                    RecoverHpOrResourceByPer((u32) offsets.v[i] + 0xF0E + j, 100);
                }
                if (i == 4 && respawned == 0 && GetUnitStatus(j + 0xF19) == 0) {
                    Routine_SetEvPosFadeIn();
                    Routine_SetEvPos(j + 0xE);
                    RecoverHpOrResourceByPer(j + 0xF19, 100);
                }
                if (i == 5 && respawned == 0 && GetUnitStatus(j + 0xF1E) == 0) {
                    Routine_SetEvPosFadeIn();
                    Routine_SetEvPos(j + 0x13);
                    RecoverHpOrResourceByPer(j + 0xF1E, 100);
                }
            }
        } else {
            if (i < 4 && stage == 0) {
                aliveCount++;
            }
            if (stage > 0) {
                aliveCount++;
            }
            countList = counts.v;
            for (j = 0; j < countList[i]; j++) {
                unitRef   = offsets.v[i] + 0xF0E + j;
                bonusRefA = j + 0xF19;
                bonusRefB = j + 0xF1E;
                if (GetUnitStatus(unitRef) == 2 || GetUnitStatus(unitRef) == 3) {
                    Routine_DeleteEvPos(offsets.v[i] + 3 + j);
                }
                if ((i == 4 && GetUnitStatus(bonusRefA) == 2) || GetUnitStatus(bonusRefA) == 3) {
                    Routine_DeleteEvPos(j + 0xE);
                }
                if ((i == 5 && GetUnitStatus(bonusRefB) == 2) || GetUnitStatus(bonusRefB) == 3) {
                    Routine_DeleteEvPos(j + 0x13);
                }
            }
        }
    }
    return aliveCount;
}
