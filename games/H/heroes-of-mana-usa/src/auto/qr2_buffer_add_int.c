#include "m2c.h"

s32 sprintf(s32 *, s32 *, s32);
s32 qr2_buffer_addA(s32, s32 *);
extern M2C_UNK data_ov123_020db788;

void qr2_buffer_add_int(s32 buffer, s32 value) {
    u8 text[24];

    sprintf(text, &data_ov123_020db788, value);
    qr2_buffer_addA(buffer, text);
}
