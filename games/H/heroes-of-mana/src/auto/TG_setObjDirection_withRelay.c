/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 GetDireOfUnit();
s32 ObjSet(s32, s32, s32, s32);
s32 WaitSyncCounter(s32);

void TG_setObjDirection_withRelay(s32 unit, s32 direction) {
    s32 curDirection;

    curDirection = GetDireOfUnit(unit);
    if (direction == 0) {
        if (curDirection == 1) {
            ObjSet(unit, 3, 0, 0);
        } else if (curDirection == 2) {
            ObjSet(unit, 3, 1, 0);
            WaitSyncCounter(7);
            ObjSet(unit, 3, 0, 0);
        } else if (curDirection == 3) {
            ObjSet(unit, 3, 2, 0);
            WaitSyncCounter(7);
            ObjSet(unit, 3, 1, 0);
            WaitSyncCounter(7);
            ObjSet(unit, 3, 0, 0);
        } else if (curDirection == 4) {
            ObjSet(unit, 3, 3, 0);
            WaitSyncCounter(7);
            ObjSet(unit, 3, 2, 0);
            WaitSyncCounter(7);
            ObjSet(unit, 3, 1, 0);
            WaitSyncCounter(7);
            ObjSet(unit, 3, 0, 0);
        } else if (curDirection == 5) {
            ObjSet(unit, 3, 6, 0);
            WaitSyncCounter(7);
            ObjSet(unit, 3, 7, 0);
            WaitSyncCounter(7);
            ObjSet(unit, 3, 0, 0);
        } else if (curDirection == 6) {
            ObjSet(unit, 3, 7, 0);
            WaitSyncCounter(7);
            ObjSet(unit, 3, 0, 0);
        } else if (curDirection == 7) {
            ObjSet(unit, 3, 0, 0);
        }
    } else if (direction == 1) {
        if (curDirection == 0) {
            ObjSet(unit, 3, 1, 0);
        } else if (curDirection == 2) {
            ObjSet(unit, 3, 1, 0);
        } else if (curDirection == 3) {
            ObjSet(unit, 3, 2, 0);
            WaitSyncCounter(7);
            ObjSet(unit, 3, 1, 0);
        } else if (curDirection == 4) {
            ObjSet(unit, 3, 3, 0);
            WaitSyncCounter(7);
            ObjSet(unit, 3, 2, 0);
            WaitSyncCounter(7);
            ObjSet(unit, 3, 1, 0);
        } else if (curDirection == 5) {
            ObjSet(unit, 3, 6, 0);
            WaitSyncCounter(7);
            ObjSet(unit, 3, 7, 0);
            WaitSyncCounter(7);
            ObjSet(unit, 3, 0, 0);
            WaitSyncCounter(7);
            ObjSet(unit, 3, 1, 0);
        } else if (curDirection == 6) {
            ObjSet(unit, 3, 7, 0);
            WaitSyncCounter(7);
            ObjSet(unit, 3, 0, 0);
            WaitSyncCounter(7);
            ObjSet(unit, 3, 1, 0);
        } else if (curDirection == 7) {
            ObjSet(unit, 3, 0, 0);
            WaitSyncCounter(7);
            ObjSet(unit, 3, 1, 0);
        }
    } else if (direction == 2) {
        if (curDirection == 0) {
            ObjSet(unit, 3, 1, 0);
            WaitSyncCounter(7);
            ObjSet(unit, 3, 2, 0);
        } else if (curDirection == 1) {
            ObjSet(unit, 3, 2, 0);
        } else if (curDirection == 3) {
            ObjSet(unit, 3, 2, 0);
        } else if (curDirection == 4) {
            ObjSet(unit, 3, 3, 0);
            WaitSyncCounter(7);
            ObjSet(unit, 3, 2, 0);
        } else if (curDirection == 5) {
            ObjSet(unit, 3, 4, 0);
            WaitSyncCounter(7);
            ObjSet(unit, 3, 3, 0);
            WaitSyncCounter(7);
            ObjSet(unit, 3, 2, 0);
        } else if (curDirection == 6) {
            ObjSet(unit, 3, 7, 0);
            WaitSyncCounter(7);
            ObjSet(unit, 3, 0, 0);
            WaitSyncCounter(7);
            ObjSet(unit, 3, 1, 0);
            WaitSyncCounter(7);
            ObjSet(unit, 3, 2, 0);
        } else if (curDirection == 7) {
            ObjSet(unit, 3, 0, 0);
            WaitSyncCounter(7);
            ObjSet(unit, 3, 1, 0);
            WaitSyncCounter(7);
            ObjSet(unit, 3, 2, 0);
        }
    } else if (direction == 3) {
        if (curDirection == 0) {
            ObjSet(unit, 3, 1, 0);
            WaitSyncCounter(7);
            ObjSet(unit, 3, 2, 0);
            WaitSyncCounter(7);
            ObjSet(unit, 3, 3, 0);
        } else if (curDirection == 1) {
            ObjSet(unit, 3, 2, 0);
            WaitSyncCounter(7);
            ObjSet(unit, 3, 3, 0);
        } else if (curDirection == 2) {
            ObjSet(unit, 3, 3, 0);
        } else if (curDirection == 4) {
            ObjSet(unit, 3, 3, 0);
        } else if (curDirection == 5) {
            ObjSet(unit, 3, 4, 0);
            WaitSyncCounter(7);
            ObjSet(unit, 3, 3, 0);
        } else if (curDirection == 6) {
            ObjSet(unit, 3, 5, 0);
            WaitSyncCounter(7);
            ObjSet(unit, 3, 4, 0);
            WaitSyncCounter(7);
            ObjSet(unit, 3, 3, 0);
        } else if (curDirection == 7) {
            ObjSet(unit, 3, 0, 0);
            WaitSyncCounter(7);
            ObjSet(unit, 3, 1, 0);
            WaitSyncCounter(7);
            ObjSet(unit, 3, 2, 0);
            WaitSyncCounter(7);
            ObjSet(unit, 3, 3, 0);
        }
    } else if (direction == 4) {
        if (curDirection == 0) {
            ObjSet(unit, 3, 1, 0);
            WaitSyncCounter(7);
            ObjSet(unit, 3, 2, 0);
            WaitSyncCounter(7);
            ObjSet(unit, 3, 3, 0);
            WaitSyncCounter(7);
            ObjSet(unit, 3, 4, 0);
        } else if (curDirection == 1) {
            ObjSet(unit, 3, 2, 0);
            WaitSyncCounter(7);
            ObjSet(unit, 3, 3, 0);
            WaitSyncCounter(7);
            ObjSet(unit, 3, 4, 0);
        } else if (curDirection == 2) {
            ObjSet(unit, 3, 3, 0);
            WaitSyncCounter(7);
            ObjSet(unit, 3, 4, 0);
        } else if (curDirection == 3) {
            ObjSet(unit, 3, 4, 0);
        } else if (curDirection == 5) {
            ObjSet(unit, 3, 4, 0);
        } else if (curDirection == 6) {
            ObjSet(unit, 3, 5, 0);
            WaitSyncCounter(7);
            ObjSet(unit, 3, 4, 0);
        } else if (curDirection == 7) {
            ObjSet(unit, 3, 6, 0);
            WaitSyncCounter(7);
            ObjSet(unit, 3, 5, 0);
            WaitSyncCounter(7);
            ObjSet(unit, 3, 4, 0);
        }
    } else if (direction == 5) {
        if (curDirection == 0) {
            ObjSet(unit, 3, 7, 0);
            WaitSyncCounter(7);
            ObjSet(unit, 3, 6, 0);
            WaitSyncCounter(7);
            ObjSet(unit, 3, 5, 0);
        } else if (curDirection == 1) {
            ObjSet(unit, 3, 0, 0);
            WaitSyncCounter(7);
            ObjSet(unit, 3, 7, 0);
            WaitSyncCounter(7);
            ObjSet(unit, 3, 6, 0);
            WaitSyncCounter(7);
            ObjSet(unit, 3, 5, 0);
        } else if (curDirection == 2) {
            ObjSet(unit, 3, 3, 0);
            WaitSyncCounter(7);
            ObjSet(unit, 3, 4, 0);
            WaitSyncCounter(7);
            ObjSet(unit, 3, 5, 0);
        } else if (curDirection == 3) {
            ObjSet(unit, 3, 4, 0);
            WaitSyncCounter(7);
            ObjSet(unit, 3, 5, 0);
        } else if (curDirection == 4) {
            ObjSet(unit, 3, 5, 0);
        } else if (curDirection == 6) {
            ObjSet(unit, 3, 5, 0);
        } else if (curDirection == 7) {
            ObjSet(unit, 3, 6, 0);
            WaitSyncCounter(7);
            ObjSet(unit, 3, 5, 0);
        }
    } else if (direction == 6) {
        if (curDirection == 0) {
            ObjSet(unit, 3, 7, 0);
            WaitSyncCounter(7);
            ObjSet(unit, 3, 6, 0);
        } else if (curDirection == 1) {
            ObjSet(unit, 3, 0, 0);
            WaitSyncCounter(7);
            ObjSet(unit, 3, 7, 0);
            WaitSyncCounter(7);
            ObjSet(unit, 3, 6, 0);
        } else if (curDirection == 2) {
            ObjSet(unit, 3, 1, 0);
            WaitSyncCounter(7);
            ObjSet(unit, 3, 0, 0);
            WaitSyncCounter(7);
            ObjSet(unit, 3, 7, 0);
            WaitSyncCounter(7);
            ObjSet(unit, 3, 6, 0);
        } else if (curDirection == 3) {
            ObjSet(unit, 3, 4, 0);
            WaitSyncCounter(7);
            ObjSet(unit, 3, 5, 0);
            WaitSyncCounter(7);
            ObjSet(unit, 3, 6, 0);
        } else if (curDirection == 4) {
            ObjSet(unit, 3, 5, 0);
            WaitSyncCounter(7);
            ObjSet(unit, 3, 6, 0);
        } else if (curDirection == 5) {
            ObjSet(unit, 3, 6, 0);
        } else if (curDirection == 7) {
            ObjSet(unit, 3, 6, 0);
        }
    } else if (direction == 7) {
        if (curDirection == 0) {
            ObjSet(unit, 3, 7, 0);
        } else if (curDirection == 1) {
            ObjSet(unit, 3, 0, 0);
            WaitSyncCounter(7);
            ObjSet(unit, 3, 7, 0);
        } else if (curDirection == 2) {
            ObjSet(unit, 3, 1, 0);
            WaitSyncCounter(7);
            ObjSet(unit, 3, 0, 0);
            WaitSyncCounter(7);
            ObjSet(unit, 3, 7, 0);
        } else if (curDirection == 3) {
            ObjSet(unit, 3, 2, 0);
            WaitSyncCounter(7);
            ObjSet(unit, 3, 1, 0);
            WaitSyncCounter(7);
            ObjSet(unit, 3, 0, 0);
            WaitSyncCounter(7);
            ObjSet(unit, 3, 7, 0);
        } else if (curDirection == 4) {
            ObjSet(unit, 3, 5, 0);
            WaitSyncCounter(7);
            ObjSet(unit, 3, 6, 0);
            WaitSyncCounter(7);
            ObjSet(unit, 3, 7, 0);
        } else if (curDirection == 5) {
            ObjSet(unit, 3, 6, 0);
            WaitSyncCounter(7);
            ObjSet(unit, 3, 7, 0);
        } else if (curDirection == 6) {
            ObjSet(unit, 3, 7, 0);
        }
    }
}
