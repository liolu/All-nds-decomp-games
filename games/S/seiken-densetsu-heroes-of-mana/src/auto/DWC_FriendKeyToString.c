/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 OS_SNPrintf(s32, s32, s32 *, s32, s32);
extern M2C_UNK data_ov123_020d7784;

void DWC_FriendKeyToString(M2C_UNK friendKeyLo, s32 friendKeyHi, M2C_UNK str) {
    OS_SNPrintf(str, 0xD, &data_ov123_020d7784, friendKeyLo, friendKeyHi);
}