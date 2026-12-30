/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 OS_SNPrintf(s32, s32, s32 *, s32, s32);
extern M2C_UNK data_ov123_020dbee4;

void DWC_FriendKeyToString(s32 str, s32 friendKeyLo, s32 friendKeyHi) {
    OS_SNPrintf(str, 0xD, &data_ov123_020dbee4, friendKeyLo, friendKeyHi);
}
