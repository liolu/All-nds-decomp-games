/* compiler: 1.2/sp2p3 -profile */
#include "m2c.h"

s32 ChangeScriptAlphaChg(s32 object) {
    s32 isDone;
    s32 alphaBits;

    alphaBits = M2C_FIELD(object, s32 *, 8);
    if (GET_BITS(alphaBits, 22, 1) == 0) {
        isDone = 1;
    } else if (GET_BITS(alphaBits, 5, 8) == GET_BITS(alphaBits, 13, 8)) {
        isDone = 1;
    } else {
        isDone = 0;
    }
    return isDone;
}
