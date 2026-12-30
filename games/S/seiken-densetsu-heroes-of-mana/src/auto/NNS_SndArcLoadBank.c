/* compiler: 1.2/sp3  */
#include "m2c.h"

s32 NNSi_SndArcLoadBank(s32, s32, s32, s32, s32);

s32 NNS_SndArcLoadBank(s32 bankNo, s32 heap) {
    if (NNSi_SndArcLoadBank(bankNo, 0xFF, heap, 1, 0) == 0) {
        return 1;
    }
    return 0;
}
