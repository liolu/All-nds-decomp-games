/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 SOCLi_RoundUp4(s32);

s32 SOCLi_InitSocketBuffer(s32 addr, void *sockBuf, s32 size) {
    s32 start;
    s32 data;

    data  = addr;
    start = data;
    if (size == 0) {
        data = 0;
    }
    M2C_FIELD(sockBuf, s32 *, 4) = data;
    M2C_FIELD(sockBuf, s32 *, 0) = size;
    return start + SOCLi_RoundUp4(size);
}
