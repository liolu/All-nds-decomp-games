#include "m2c.h"

typedef struct CampValueList {
    s32 v[6];
} CampValueList;

s32 GetUnitStatus(s32);
void Routine_DeleteEvPos(s32);
extern CampValueList gScenario86CampUnitOffsetTable2;
extern CampValueList gScenario86CampUnitCountTable2;

void Scenario86_RemoveDeadCampSpawns(void) {
    CampValueList counts  = gScenario86CampUnitCountTable2;
    CampValueList offsets = gScenario86CampUnitOffsetTable2;
    s32 *offsetList       = offsets.v;
    s32 *countList        = counts.v;
    s32 i;
    s32 j;
    s32 offset;
    s32 unitRef;
    s32 campNo;
    i = 0;
    do {
        campNo = i + 0x304;
        if (GetUnitStatus(campNo + 0xc00) == 0 || GetUnitStatus(campNo + 0xc00) == 1) {
            j = 0;
            if (countList[i] > 0) {
                offset  = offsetList[i];
                unitRef = offset + 0xf0e;
                do {
                    if (GetUnitStatus(unitRef) == 2 || GetUnitStatus(unitRef) == 3) {
                        Routine_DeleteEvPos(j + (offset + 3));
                    }
                    j++;
                    unitRef++;
                } while (j < countList[i]);
            }
        }
        i++;
    } while (i < 6);
}
