#include "m2c.h"

s32 sprintf(s32 *, s32 *);
s32 SBServerAddKeyValue(s32, s32, s32 *);
extern M2C_UNK data_ov123_020dbd70;

void SBServerAddIntKeyValue(s32 server, s32 key) {
    u8 valueStr[20];

    sprintf(valueStr, &data_ov123_020dbd70);
    SBServerAddKeyValue(server, key, valueStr);
}
