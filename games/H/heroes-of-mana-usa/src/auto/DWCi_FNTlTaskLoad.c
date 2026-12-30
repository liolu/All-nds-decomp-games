/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 DC_FlushRange(s32, s32);
s32 GX_LoadBG0Char(s32, s32, s32);
s32 GXS_LoadBG0Char(s32, s32, s32);
extern M2C_UNK data_ov123_020d844c;
extern M2C_UNK sFontScreenSizes;

void DWCi_FNTlTaskLoad(void *task, u8 *dirty) {
    s32 size;
    s32 size2;

    if (*dirty == 0) {
        return;
    }
    if (dirty == (((u8 *) sFont) + 0x794)) {
        size = (M2C_FIELD(&sFontScreenSizes, u16 *, 0) * M2C_FIELD(&sFontScreenSizes, u16 *, 2)) << 5;
        DC_FlushRange(sFont->unk_748, size);
        GX_LoadBG0Char(sFont->unk_748, M2C_FIELD(&data_ov123_020d844c, u16 *, 0) << 5, size);
    } else {
        size2 = (M2C_FIELD(&sFontScreenSizes, u16 *, 4) * M2C_FIELD(&sFontScreenSizes, u16 *, 6)) << 5;
        DC_FlushRange(sFont->unk_780, size2);
        GXS_LoadBG0Char(sFont->unk_780, M2C_FIELD(&data_ov123_020d844c, u16 *, 2) << 5, size2);
    }
    *dirty = 0;
}
