/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

void MIi_CpuClear16(int, void *, int);
int GetNoInCanOut(int, int);
int SetUpOneObjByFirstPosByCntUnit(int, void *, void *, int, int);
typedef struct {
    int unk_0;
    u32 nation : 4;
    u32 unk_4 : 5;
    u32 unk_4_9 : 23;
} UnitPlacement;

int SetUpOneObjByFirstPos(int unitNo, void *unit, UnitPlacement *placement, int flag) {
    int index;
    MIi_CpuClear16(0, unit, 0x110);
    index = GetNoInCanOut(placement->nation, placement->unk_4);
    if (index == -1) {
        return 0;
    }
    return SetUpOneObjByFirstPosByCntUnit(unitNo, unit, placement, flag, index);
}
