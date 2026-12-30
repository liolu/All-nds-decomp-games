/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 DWCi_Acc_SetMaskBits(s32 *word, s32 value, s32 shift, s32 mask) {
    if (value & ~mask) {
        return 0;
    }
    *word = (*word & ~(mask << shift)) | (value << shift);
    return 1;
}
