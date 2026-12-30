#include "m2c.h"

s32 ProcessLanData(u32 *);
s32 ProcessIncomingData(u32 *);
s32 SBFreeDeadList();

s32 SBListThink(u32 *slist) {
    u32 state;

    SBFreeDeadList();
    state = *slist;
    switch (state) {
        case 2:
        case 3:
            return ProcessIncomingData(slist);
        case 0:
            return ProcessLanData(slist);
        default:
        case 1:
            return 0;
    }
}
