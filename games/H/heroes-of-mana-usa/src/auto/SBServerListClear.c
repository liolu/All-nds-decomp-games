#include "m2c.h"

s32 ArrayClear(s32);
s32 *ArrayNth(s32, s32);
s32 ArrayLength(s32);
s32 SBFreeDeadList(void *);
s32 AddServerToDeadlist(void *, s32);

void SBServerListClear(void *slist) {
    s32 count;
    s32 i;

    count = ArrayLength(M2C_FIELD(slist, s32 *, 4));
    i     = 0;
    if (count > 0) {
        do {
            AddServerToDeadlist(slist, *ArrayNth(M2C_FIELD(slist, s32 *, 4), i));
            i += 1;
        } while (i < count);
    }
    ArrayClear(M2C_FIELD(slist, s32 *, 4));
    SBFreeDeadList(slist);
}
