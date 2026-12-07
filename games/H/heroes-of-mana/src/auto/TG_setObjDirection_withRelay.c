/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 GetDireOfUnit();                                /* extern */
M2C_UNK ObjSet(s32, M2C_UNK, M2C_UNK, M2C_UNK);     /* extern */
M2C_UNK WaitSyncCounter(M2C_UNK);                   /* extern */

void TG_setObjDirection_withRelay(s32 temp_r5, s32 temp_r4) {
    s32 temp_r0;

    temp_r0 = GetDireOfUnit(temp_r5);
    if (temp_r4 == 0) {
        if (temp_r0 == 1) {
            ObjSet(temp_r5, 3, 0, 0);
        } else if (temp_r0 == 2) {
            ObjSet(temp_r5, 3, 1, 0);
            WaitSyncCounter(7);
            ObjSet(temp_r5, 3, 0, 0);
        } else if (temp_r0 == 3) {
            ObjSet(temp_r5, 3, 2, 0);
            WaitSyncCounter(7);
            ObjSet(temp_r5, 3, 1, 0);
            WaitSyncCounter(7);
            ObjSet(temp_r5, 3, 0, 0);
        } else if (temp_r0 == 4) {
            ObjSet(temp_r5, 3, 3, 0);
            WaitSyncCounter(7);
            ObjSet(temp_r5, 3, 2, 0);
            WaitSyncCounter(7);
            ObjSet(temp_r5, 3, 1, 0);
            WaitSyncCounter(7);
            ObjSet(temp_r5, 3, 0, 0);
        } else if (temp_r0 == 5) {
            ObjSet(temp_r5, 3, 6, 0);
            WaitSyncCounter(7);
            ObjSet(temp_r5, 3, 7, 0);
            WaitSyncCounter(7);
            ObjSet(temp_r5, 3, 0, 0);
        } else if (temp_r0 == 6) {
            ObjSet(temp_r5, 3, 7, 0);
            WaitSyncCounter(7);
            ObjSet(temp_r5, 3, 0, 0);
        } else if (temp_r0 == 7) {
            ObjSet(temp_r5, 3, 0, 0);
        }
    } else if (temp_r4 == 1) {
        if (temp_r0 == 0) {
            ObjSet(temp_r5, 3, 1, 0);
        } else if (temp_r0 == 2) {
            ObjSet(temp_r5, 3, 1, 0);
        } else if (temp_r0 == 3) {
            ObjSet(temp_r5, 3, 2, 0);
            WaitSyncCounter(7);
            ObjSet(temp_r5, 3, 1, 0);
        } else if (temp_r0 == 4) {
            ObjSet(temp_r5, 3, 3, 0);
            WaitSyncCounter(7);
            ObjSet(temp_r5, 3, 2, 0);
            WaitSyncCounter(7);
            ObjSet(temp_r5, 3, 1, 0);
        } else if (temp_r0 == 5) {
            ObjSet(temp_r5, 3, 6, 0);
            WaitSyncCounter(7);
            ObjSet(temp_r5, 3, 7, 0);
            WaitSyncCounter(7);
            ObjSet(temp_r5, 3, 0, 0);
            WaitSyncCounter(7);
            ObjSet(temp_r5, 3, 1, 0);
        } else if (temp_r0 == 6) {
            ObjSet(temp_r5, 3, 7, 0);
            WaitSyncCounter(7);
            ObjSet(temp_r5, 3, 0, 0);
            WaitSyncCounter(7);
            ObjSet(temp_r5, 3, 1, 0);
        } else if (temp_r0 == 7) {
            ObjSet(temp_r5, 3, 0, 0);
            WaitSyncCounter(7);
            ObjSet(temp_r5, 3, 1, 0);
        }
    } else if (temp_r4 == 2) {
        if (temp_r0 == 0) {
            ObjSet(temp_r5, 3, 1, 0);
            WaitSyncCounter(7);
            ObjSet(temp_r5, 3, 2, 0);
        } else if (temp_r0 == 1) {
            ObjSet(temp_r5, 3, 2, 0);
        } else if (temp_r0 == 3) {
            ObjSet(temp_r5, 3, 2, 0);
        } else if (temp_r0 == 4) {
            ObjSet(temp_r5, 3, 3, 0);
            WaitSyncCounter(7);
            ObjSet(temp_r5, 3, 2, 0);
        } else if (temp_r0 == 5) {
            ObjSet(temp_r5, 3, 4, 0);
            WaitSyncCounter(7);
            ObjSet(temp_r5, 3, 3, 0);
            WaitSyncCounter(7);
            ObjSet(temp_r5, 3, 2, 0);
        } else if (temp_r0 == 6) {
            ObjSet(temp_r5, 3, 7, 0);
            WaitSyncCounter(7);
            ObjSet(temp_r5, 3, 0, 0);
            WaitSyncCounter(7);
            ObjSet(temp_r5, 3, 1, 0);
            WaitSyncCounter(7);
            ObjSet(temp_r5, 3, 2, 0);
        } else if (temp_r0 == 7) {
            ObjSet(temp_r5, 3, 0, 0);
            WaitSyncCounter(7);
            ObjSet(temp_r5, 3, 1, 0);
            WaitSyncCounter(7);
            ObjSet(temp_r5, 3, 2, 0);
        }
    } else if (temp_r4 == 3) {
        if (temp_r0 == 0) {
            ObjSet(temp_r5, 3, 1, 0);
            WaitSyncCounter(7);
            ObjSet(temp_r5, 3, 2, 0);
            WaitSyncCounter(7);
            ObjSet(temp_r5, 3, 3, 0);
        } else if (temp_r0 == 1) {
            ObjSet(temp_r5, 3, 2, 0);
            WaitSyncCounter(7);
            ObjSet(temp_r5, 3, 3, 0);
        } else if (temp_r0 == 2) {
            ObjSet(temp_r5, 3, 3, 0);
        } else if (temp_r0 == 4) {
            ObjSet(temp_r5, 3, 3, 0);
        } else if (temp_r0 == 5) {
            ObjSet(temp_r5, 3, 4, 0);
            WaitSyncCounter(7);
            ObjSet(temp_r5, 3, 3, 0);
        } else if (temp_r0 == 6) {
            ObjSet(temp_r5, 3, 5, 0);
            WaitSyncCounter(7);
            ObjSet(temp_r5, 3, 4, 0);
            WaitSyncCounter(7);
            ObjSet(temp_r5, 3, 3, 0);
        } else if (temp_r0 == 7) {
            ObjSet(temp_r5, 3, 0, 0);
            WaitSyncCounter(7);
            ObjSet(temp_r5, 3, 1, 0);
            WaitSyncCounter(7);
            ObjSet(temp_r5, 3, 2, 0);
            WaitSyncCounter(7);
            ObjSet(temp_r5, 3, 3, 0);
        }
    } else if (temp_r4 == 4) {
        if (temp_r0 == 0) {
            ObjSet(temp_r5, 3, 1, 0);
            WaitSyncCounter(7);
            ObjSet(temp_r5, 3, 2, 0);
            WaitSyncCounter(7);
            ObjSet(temp_r5, 3, 3, 0);
            WaitSyncCounter(7);
            ObjSet(temp_r5, 3, 4, 0);
        } else if (temp_r0 == 1) {
            ObjSet(temp_r5, 3, 2, 0);
            WaitSyncCounter(7);
            ObjSet(temp_r5, 3, 3, 0);
            WaitSyncCounter(7);
            ObjSet(temp_r5, 3, 4, 0);
        } else if (temp_r0 == 2) {
            ObjSet(temp_r5, 3, 3, 0);
            WaitSyncCounter(7);
            ObjSet(temp_r5, 3, 4, 0);
        } else if (temp_r0 == 3) {
            ObjSet(temp_r5, 3, 4, 0);
        } else if (temp_r0 == 5) {
            ObjSet(temp_r5, 3, 4, 0);
        } else if (temp_r0 == 6) {
            ObjSet(temp_r5, 3, 5, 0);
            WaitSyncCounter(7);
            ObjSet(temp_r5, 3, 4, 0);
        } else if (temp_r0 == 7) {
            ObjSet(temp_r5, 3, 6, 0);
            WaitSyncCounter(7);
            ObjSet(temp_r5, 3, 5, 0);
            WaitSyncCounter(7);
            ObjSet(temp_r5, 3, 4, 0);
        }
    } else if (temp_r4 == 5) {
        if (temp_r0 == 0) {
            ObjSet(temp_r5, 3, 7, 0);
            WaitSyncCounter(7);
            ObjSet(temp_r5, 3, 6, 0);
            WaitSyncCounter(7);
            ObjSet(temp_r5, 3, 5, 0);
        } else if (temp_r0 == 1) {
            ObjSet(temp_r5, 3, 0, 0);
            WaitSyncCounter(7);
            ObjSet(temp_r5, 3, 7, 0);
            WaitSyncCounter(7);
            ObjSet(temp_r5, 3, 6, 0);
            WaitSyncCounter(7);
            ObjSet(temp_r5, 3, 5, 0);
        } else if (temp_r0 == 2) {
            ObjSet(temp_r5, 3, 3, 0);
            WaitSyncCounter(7);
            ObjSet(temp_r5, 3, 4, 0);
            WaitSyncCounter(7);
            ObjSet(temp_r5, 3, 5, 0);
        } else if (temp_r0 == 3) {
            ObjSet(temp_r5, 3, 4, 0);
            WaitSyncCounter(7);
            ObjSet(temp_r5, 3, 5, 0);
        } else if (temp_r0 == 4) {
            ObjSet(temp_r5, 3, 5, 0);
        } else if (temp_r0 == 6) {
            ObjSet(temp_r5, 3, 5, 0);
        } else if (temp_r0 == 7) {
            ObjSet(temp_r5, 3, 6, 0);
            WaitSyncCounter(7);
            ObjSet(temp_r5, 3, 5, 0);
        }
    } else if (temp_r4 == 6) {
        if (temp_r0 == 0) {
            ObjSet(temp_r5, 3, 7, 0);
            WaitSyncCounter(7);
            ObjSet(temp_r5, 3, 6, 0);
        } else if (temp_r0 == 1) {
            ObjSet(temp_r5, 3, 0, 0);
            WaitSyncCounter(7);
            ObjSet(temp_r5, 3, 7, 0);
            WaitSyncCounter(7);
            ObjSet(temp_r5, 3, 6, 0);
        } else if (temp_r0 == 2) {
            ObjSet(temp_r5, 3, 1, 0);
            WaitSyncCounter(7);
            ObjSet(temp_r5, 3, 0, 0);
            WaitSyncCounter(7);
            ObjSet(temp_r5, 3, 7, 0);
            WaitSyncCounter(7);
            ObjSet(temp_r5, 3, 6, 0);
        } else if (temp_r0 == 3) {
            ObjSet(temp_r5, 3, 4, 0);
            WaitSyncCounter(7);
            ObjSet(temp_r5, 3, 5, 0);
            WaitSyncCounter(7);
            ObjSet(temp_r5, 3, 6, 0);
        } else if (temp_r0 == 4) {
            ObjSet(temp_r5, 3, 5, 0);
            WaitSyncCounter(7);
            ObjSet(temp_r5, 3, 6, 0);
        } else if (temp_r0 == 5) {
            ObjSet(temp_r5, 3, 6, 0);
        } else if (temp_r0 == 7) {
            ObjSet(temp_r5, 3, 6, 0);
        }
    } else if (temp_r4 == 7) {
        if (temp_r0 == 0) {
            ObjSet(temp_r5, 3, 7, 0);
        } else if (temp_r0 == 1) {
            ObjSet(temp_r5, 3, 0, 0);
            WaitSyncCounter(7);
            ObjSet(temp_r5, 3, 7, 0);
        } else if (temp_r0 == 2) {
            ObjSet(temp_r5, 3, 1, 0);
            WaitSyncCounter(7);
            ObjSet(temp_r5, 3, 0, 0);
            WaitSyncCounter(7);
            ObjSet(temp_r5, 3, 7, 0);
        } else if (temp_r0 == 3) {
            ObjSet(temp_r5, 3, 2, 0);
            WaitSyncCounter(7);
            ObjSet(temp_r5, 3, 1, 0);
            WaitSyncCounter(7);
            ObjSet(temp_r5, 3, 0, 0);
            WaitSyncCounter(7);
            ObjSet(temp_r5, 3, 7, 0);
        } else if (temp_r0 == 4) {
            ObjSet(temp_r5, 3, 5, 0);
            WaitSyncCounter(7);
            ObjSet(temp_r5, 3, 6, 0);
            WaitSyncCounter(7);
            ObjSet(temp_r5, 3, 7, 0);
        } else if (temp_r0 == 5) {
            ObjSet(temp_r5, 3, 6, 0);
            WaitSyncCounter(7);
            ObjSet(temp_r5, 3, 7, 0);
        } else if (temp_r0 == 6) {
            ObjSet(temp_r5, 3, 7, 0);
        }
    }
}
