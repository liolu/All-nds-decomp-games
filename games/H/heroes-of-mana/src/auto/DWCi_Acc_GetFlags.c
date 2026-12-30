#include "m2c.h"

s32 DWCi_Acc_GetFlags(u32 *friendData) {
    return 0x1FFFFF & ((u32) *friendData >> 0xB);
}
