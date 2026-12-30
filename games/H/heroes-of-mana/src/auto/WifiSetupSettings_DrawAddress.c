#include "m2c.h"
#include "ov123_state.h"

s32 swprintf(s32 *, s32, s32 *, u8, s32, s32, s32);
s32 DWCi_FNTlDrawStringEx(s32, s32, s32, s32, s32, s32 *, s32);
extern M2C_UNK data_ov123_020ddf98;

void WifiSetupSettings_DrawAddress(void *address, s32 row) {
    u8 text[36];

    swprintf(text, 0x10, &data_ov123_020ddf98, M2C_FIELD(address, u8 *, 0), (s32) M2C_FIELD(address, u8 *, 1),
             (s32) M2C_FIELD(address, u8 *, 2), (s32) M2C_FIELD(address, u8 *, 3));
    DWCi_FNTlDrawStringEx(sSettings->unk_14, 0x5F, (row * 0x1D) + 8, 2, 7, text, 1);
}
