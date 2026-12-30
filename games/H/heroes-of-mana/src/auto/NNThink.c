/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 ArrayNth(s32, s32);
s32 ArrayLength();
s32 NegotiateThink();
extern s32 sNegotiateList;

void NNThink(void) {
    s32 i;

    if (sNegotiateList == 0) {
        return;
    }
    i = ArrayLength() - 1;
    if (i < 0) {
        return;
    }
    do {
        ArrayNth(sNegotiateList, i);
        NegotiateThink();
        i -= 1;
    } while (i >= 0);
}
