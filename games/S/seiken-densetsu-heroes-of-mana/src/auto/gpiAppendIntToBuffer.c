#include "m2c.h"

s32 sprintf(s32 *, s32 *);
s32 gpiAppendStringToBuffer(s32, s32, s32 *);
extern M2C_UNK data_ov123_020d5a5c;

void gpiAppendIntToBuffer(s32 connection, s32 buffer) {
    u8 text[20];

    sprintf(text, &data_ov123_020d5a5c);
    gpiAppendStringToBuffer(connection, buffer, text);
}
