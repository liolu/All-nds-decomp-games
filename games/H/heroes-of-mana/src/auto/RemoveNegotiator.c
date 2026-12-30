#include "m2c.h"

s32 ArrayRemoveAt(s32, s32);
s32 ArrayNth(s32, s32);
s32 ArrayLength(s32);
extern s32 sNegotiateList;

void RemoveNegotiator(s32 negotiator) {
    s32 i;

    i = 0;
    if (ArrayLength(sNegotiateList) <= 0) {
        return;
    }
loop_3:
    if (negotiator == ArrayNth(sNegotiateList, i)) {
        ArrayRemoveAt(sNegotiateList, i);
        return;
    }
    i += 1;
    if (i >= ArrayLength(sNegotiateList)) {
        return;
    }
    goto loop_3;
}
