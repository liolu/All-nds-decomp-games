/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 ArrayFree();
extern s32 sNegotiateList;

void NNFreeNegotiateList(void) {
    if (sNegotiateList == 0) {
        return;
    }
    ArrayFree();
    sNegotiateList = 0;
}
