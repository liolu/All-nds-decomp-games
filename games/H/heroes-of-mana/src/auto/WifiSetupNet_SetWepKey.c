/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

extern void MI_CpuCopy8(const void *src, void *dst, u32 size);
extern void MI_CpuFill8(void *dst, u8 val, u32 size);
extern s32 WifiSetup_HexCharToNibble(s32 c);
extern s32 WifiSetup_StrLenBounded(const u8 *s, s32 max);
extern NetData *sNetData;

void WifiSetupNet_SetWepKey(const u8 *s) {
    s32 i;
    s32 len;
    s32 hi;
    u8 *dst;

    MI_CpuFill8(sNetData->wepKey, 0, 0x10);
    len = WifiSetup_StrLenBounded(s, 0x20);
    switch (len) {
        case 0:
        case 10:
        case 26:
        case 32:
            i              = 0;
            sNetData->kind = 0;
            dst            = sNetData->wepKey;
            for (; i < len; i += 2, dst++) {
                hi   = WifiSetup_HexCharToNibble(s[i]);
                *dst = WifiSetup_HexCharToNibble(*(const u8 *) ((s32) s + (i + 1))) + (hi << 4);
            }
            break;
        default:
            sNetData->kind = 1;
            MI_CpuCopy8(s, sNetData->wepKey, 0x10);
            break;
    }
    switch (len) {
        case 0:
            sNetData->mode = 0;
            break;
        case 5:
        case 10:
            sNetData->mode = 1;
            break;
        case 13:
        case 26:
            sNetData->mode = 2;
            break;
        default:
            sNetData->mode = 3;
            break;
    }
}
